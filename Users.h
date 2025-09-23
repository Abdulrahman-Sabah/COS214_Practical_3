
#include <string>
#include <vector>
using namespace std;

class ChatRoom;  
class Command;  

class Users 
{
protected:
    ChatRoom* chatRooms; 
    std::string name;       
    //Command*  commandQueue;
    std::vector<Command*> commandQueue; 

public:
    Users(const std::string& n);
    virtual ~Users();
    string getName() const;
    void send(string message, ChatRoom* room);
    void receive(string message, Users fromUser, ChatRoom* room);
    void addCommand(Command* command);  
    void executeAll();
    
};
