#include "list.h"

LLL::LLL() : head(nullptr){}

LLL::LLL(LLL & source) : head(nullptr)
{
    copy(head, source.head);
}

LLL::~LLL()
{
    remove_all();
    head = nullptr;
}

int LLL::copy(nodeL * head, nodeL *& dest)
{
    if(!head)
        return 0;

    nodeL * null = nullptr;

    dest = new nodeL(*head);

    dest->set_next(null);

    if(head->get_next() != nullptr)
    {
        copy(head->get_next(), dest->get_next());
    }
    return 1;
}


int LLL::insert(restaurant & to_add)
{
    nodeL * newNode = new nodeL(to_add);
    nodeL * null = nullptr;

    if(!head)
    {
        head = newNode;
        newNode->set_next(null);
        return 1;
    }

    return insert(head, to_add, newNode);
}


int LLL::insert(nodeL *& head, restaurant & to_add, nodeL *& newNode)
{
    nodeL * null = nullptr;

    if(head->get_next() == nullptr)
    {
        head->set_next(newNode);
        newNode->set_next(null);
        return 1;
    }

    insert(head->get_next(), to_add, newNode);
    return 1;
}

int LLL::display()
{
    if(!head)
        return 0;

    return display(head);

}
int LLL::display(nodeL * head)
{
    if(!head)
        return 0;

    head->display();

    display(head->get_next());

    return 1; 
}

int LLL::remove(const char * find_booth)
{
    if(!head)
        return 0;

    if(head->check_name(find_booth) == true)
    {
        nodeL * current = head;
        head = head->get_next();
        delete current;
        return 1;
    }

    return remove(head->get_next(), find_booth);
}

int LLL::remove(nodeL *& head, const char * find_booth)
{

    if(!head)
        return 0;

    if(head->check_name(find_booth) == true)
    {
        nodeL * current = head;
        head = current->get_next();
        delete current;
        return 1;
    }

    remove(head->get_next(), find_booth);
    return 1;
}

int LLL::retrieve(const char * find_booth)
{
    if(!head)
        return 0;

    if(head->check_name(find_booth) == true)
    {
        head->display();
        return 1;
    }

    return retrieve(head, find_booth);
}

int LLL::retrieve(nodeL * head, const char * find_booth)
{
    if(!head)
        return 0;

    if(head->check_name(find_booth) == true)
    {
        head->display();
        return 1;
    }

    retrieve(head->get_next(), find_booth);
    return 0;
}

int LLL::remove_all()
{
    if(!head)
        return 0;

    nodeL * null = nullptr;

    if(head->get_next() == nullptr)
    {
        delete head;
        head->set_next(null);
        return 1;
    }

    return remove_all(head);
}

int LLL::remove_all(nodeL *& head)
{
    if(head->get_next() == nullptr)
    {   
        delete head;
        return 1;
    }

    nodeL * temp = head->get_next();
    head = temp->get_next();
    delete temp;

    remove_all(head);
    return 1;
}

CLL::CLL() : rear(nullptr){}

CLL::CLL(CLL & source) : rear(nullptr)
{
    copy(rear, source.rear->get_next(), source.rear);
}

CLL::~CLL()
{
    remove_all();
    rear = nullptr;
}

int CLL::copy(nodeC *& dest, nodeC * src, nodeC * rear)
{
    if(src == rear)
    {   
        dest->set_next(this->rear);
        return 1;
    }
    dest = new nodeC(*src);

    return copy(dest->get_next(), src->get_next(), rear);
}

int CLL::insert(entertainment & to_add)
{
    nodeC * newNode = new nodeC(to_add);

    if(!rear)
    {
        rear = newNode;
        newNode->set_next(newNode);
        return 1;
    }

    return insert(rear, to_add, newNode);
}

int CLL::insert(nodeC *& rear, entertainment & to_add, nodeC *& newNode)
{
    newNode->set_next(rear->get_next());
    rear->set_next(newNode);
    rear = newNode;
    return 1;
}

int CLL::display()
{
    if(!rear)
        return 0;

    if(rear->get_next() == rear)
    {
        rear->display();
        return 1;
    }

    nodeC * current = rear;

    return display(rear, current->get_next());
}

int CLL::display(nodeC * rear, nodeC * current)
{

    if(current == rear)
    {
        rear->display();
        return 1;
    }

    current->display();

    display(rear, current->get_next());
    return 1;

}

int CLL::remove(const char * find_booth)
{
    if(!rear) return 0;

    if(rear->get_next() == rear)
    {
        if(rear->check_name(find_booth) == true)
        {
            delete rear;
            rear = nullptr;
            return 1;
        }
        return 0;
    }


    return remove(rear->get_next(), find_booth);
}

int CLL::remove(nodeC *& rear, const char * find_booth)
{

    if(rear == this->rear)
    {
        if(rear->check_name(find_booth) == true)
        {
            nodeC * temp = rear;
            rear = rear->get_next();
            delete temp;
            temp = nullptr;
            return 1;
        }
        return 0;
    }


    if(rear->check_name(find_booth) == true)
    {
        nodeC * temp = rear;
        rear = rear->get_next();
        delete temp;
        temp = nullptr;
        return 1;
    }

    remove(rear->get_next(), find_booth);
    return 1;
}

int CLL::retrieve(const char * find_booth)
{
    if(!rear)
        return 0;

    if(rear->get_next() == rear)
    {
        if(rear->check_name(find_booth) == true)
        {
            rear->display();
        }
        return 1;
    }

    nodeC * current = rear->get_next();

    return retrieve(rear, find_booth, current);
}

int CLL::retrieve(nodeC * rear, const char * find_booth, nodeC * current)
{
    if(current == rear)
    {
        if(current->check_name(find_booth) == true)
        {
            current->display();
            return 1;
        }
        else
        {
            return 0;
        }
    }
    if(current->check_name(find_booth) == true)
    {
        current->display();
        return 1;
    }

    retrieve(rear, find_booth, current->get_next());
    return 1;
}

int CLL::remove_all()
{
    if(!rear)
        return 0;

    if(rear->get_next() == rear)
    {
        delete rear;
        rear = nullptr;
        return 1;
    }

    nodeC * current = rear->get_next();

    return remove_all(rear, current->get_next());
}

int CLL::remove_all(nodeC *& rear, nodeC *& current)
{
    if(current == rear)
    {
        delete rear;
        rear = nullptr;
        return 1;
    }

    nodeC * temp = current;
    current = current->get_next();
    delete temp;
    temp = nullptr;

    remove_all(rear, current);
    return 1;
}

























