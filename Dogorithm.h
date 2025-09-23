#include "ChatRoom.h"
#include <string>
#include <vector>

class Users;

class Dogorithm : public ChatRoom 
{
private:
    std::vector<Users*> members;
    std::string         history;
public:
    Dogorithm(); 
    ~Dogorithm();
    void registerUser(Users* user);
    void removeUser(Users* user);
    void sendMessage(const std::string& message, Users* fromUser);
    void saveMessage(const std::string& message, Users* fromUser);
};
