#include "vendor.h"

class nodeL : public restaurant  //Linear linked list node is to store restaurants data members inside of a node and add a ptr
{
    public:
    nodeL();
    nodeL(restaurant & obj);
    ~nodeL();
    void set_next(nodeL *& next);
    nodeL *& get_next();

    private:
    nodeL * next;
};

class nodeC : public entertainment  //circular linked list node adds entertainments data members and a ptr
{
    public:
    nodeC();
    nodeC(entertainment & object);
    ~nodeC();
    void set_next(nodeC *& next);
    nodeC *& get_next();

    private:
    nodeC * next;
};



