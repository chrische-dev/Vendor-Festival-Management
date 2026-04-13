#include "node.h"

nodeL::nodeL() : next(nullptr){}

nodeL::nodeL(restaurant & object) : restaurant(object), next(nullptr){}

void nodeL::set_next(nodeL *& next) 
{
    this->next = next;
}

nodeL *& nodeL::get_next()
{
    return next;
}

nodeL::~nodeL()
{
    next = nullptr;
}


nodeC::nodeC() : next(nullptr){}

nodeC::nodeC(entertainment & object) : entertainment(object), next(nullptr){}

nodeC::~nodeC()
{
    next = nullptr;
}

void nodeC::set_next(nodeC *& next)
{
    this->next = next;
}

nodeC *& nodeC::get_next()
{
    return next;
}





