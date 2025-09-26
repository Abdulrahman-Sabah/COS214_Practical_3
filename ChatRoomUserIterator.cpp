#include "ChatRoomUserIterator.h"
#include "Users.h"

ChatRoomUserIterator::ChatRoomUserIterator(const std::vector<Users*>& v)
    : vec(v), idx(0) {}

bool ChatRoomUserIterator::hasNext() const {
    return idx < vec.size();
}

Users* ChatRoomUserIterator::next() {
    return vec.at(idx++);
}
