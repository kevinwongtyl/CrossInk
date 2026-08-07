#pragma once

#include <string>

namespace BookMoveUtils {

std::string buildReadFolderDestination(const std::string& srcPath);
bool migrateMovedEpubState(const std::string& oldPath, const std::string& newPath, const std::string& oldCachePath,
                           const std::string& title, const std::string& author, bool keepInRecents);

// Path-only variant for callers that moved a book without having it open, such as the web
// file manager and WebDAV. Derives the old cache path and recovers the book's title and
// author from whichever clipping or bookmark store already exists, then delegates to
// migrateMovedEpubState. Call it only after the file rename has succeeded.
// Returns true for non-EPUB paths and for books that have no state to migrate.
bool migrateMovedEpubStateByPath(const std::string& oldPath, const std::string& newPath);

}  // namespace BookMoveUtils
