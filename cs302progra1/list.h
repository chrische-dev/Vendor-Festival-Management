#include "node.h"

class LLL       //LLL is functions and a head to manage the list of nodes for restaurant
{
    public:
    LLL();
    LLL(LLL & source);
    ~LLL();
    
    int insert(restaurant & to_add);
    int display();
    int remove(const char * find_booth);
    int retrieve(const char * find_booth);
    int remove_all();
    
    private:
    nodeL * head;
    int copy(nodeL * head, nodeL *& dest); 
    int insert(nodeL *& head, restaurant & to_add, nodeL *& newNode);
    int display(nodeL * head);
    int remove(nodeL *& head, const char * find_booth);
    int retrieve(nodeL * head, const char * find_booth);
    int remove_all(nodeL *& head);

};

class CLL       //CLL is functions and a rear ptr to manage the list of nodes for entertainment
{
    public:
    CLL();
    CLL(CLL & source);
    ~CLL();
    int insert(entertainment & to_add);
    int display();
    int remove(const char * find_booth);
    int retrieve(const char * find_booth);
    int remove_all();

    private:
    nodeC * rear;
    int copy(nodeC *& dest, nodeC * src, nodeC * rear);
    int insert(nodeC *& rear, entertainment & to_add, nodeC *& newNode);
    int display(nodeC * rear, nodeC * current);
    int remove(nodeC *& rear, const char * find_booth);
    int retrieve(nodeC * rear, const char * find_booth, nodeC * current);
    int remove_all(nodeC *& rear, nodeC *& current);
};

