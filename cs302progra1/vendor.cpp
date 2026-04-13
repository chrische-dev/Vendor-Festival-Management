#include "vendor.h"

vendor::vendor() : booth_name(nullptr), description(""), manager_name(""){} //vendor default constructor sets everything to 0

vendor::vendor(const char * booth_input, const string & description_input, const string & manager_input) :
    booth_name(nullptr), description(description_input), manager_name(manager_input) //vendor arg constr gets input from user to make
                                                                                     // a object by copying user data
{
    booth_name = new char[strlen(booth_input)+1];
    strcpy(booth_name, booth_input);

}

vendor::vendor(const vendor & object) : booth_name(nullptr), description(object.description), manager_name(object.manager_name)
{                                                                                                  // vendor copy constructor, copies a filled
                                                                                                   // object into a brand new object with no data
    booth_name = new char[strlen(object.booth_name)+1];
    strcpy(booth_name, object.booth_name);

}
vendor::~vendor()  //deconstructor needed for dynamic memory
{
    delete [] booth_name;
}
vendor& vendor::operator=(const vendor & object)
{
    if(this == &object)
    {
        return *this;
    }
    
    delete []booth_name;

    if(object.booth_name)
    {
        booth_name = new char[strlen(object.booth_name)+1];
        strcpy(booth_name, object.booth_name);
    }
    description = object.description;
    manager_name = object.manager_name;

    return *this;

}
bool vendor::check_name(const char * find_booth)
{
    if(strcmp(booth_name, find_booth) == 0)
    {
        return true;
    }

    else
    {
        return false;
    }
    
}


int vendor::display()
{
    cout <<"The name of the booth is " << booth_name <<endl;

    cout <<"The description is " << description <<endl;

    cout <<"The manager's name is " <<manager_name <<endl;

    return 1;
}


restaurant::restaurant() : waiter_name(nullptr), specialty(""), party_size(0), price(0){}
                                                                                                                
restaurant::restaurant(const char * booth_input, const string & description_input, const string & manager_input, //argument constructor for resta
        const char * waiter_input, const string & specialty_input, const int & party_input,const int & price_input) :
    vendor(booth_input, description_input, manager_input), waiter_name(nullptr),
    specialty(specialty_input), party_size(party_input), price(price_input)
{
    waiter_name = new char[strlen(waiter_input)+1];                                                   
    strcpy(waiter_name, waiter_input);

}

restaurant::restaurant(const restaurant & object) : vendor(object), waiter_name(nullptr), specialty(object.specialty), party_size(object.party_size)
                                              , price(object.price)                         //copy constructor for restaurant copies filled in
                                                                                            //object to empty object
{
    waiter_name = new char[strlen(object.waiter_name)+1];
    strcpy(waiter_name, object.waiter_name);
}

restaurant& restaurant::operator=(restaurant & object)
{
    if(this == &object) //this is the pointer pointing at address and &object is the adress of the object
    return *this;
    

    delete []waiter_name;

    vendor::operator=(object);
    
    if(object.waiter_name)
    {
        waiter_name = new char[strlen(object.waiter_name)+1];
        strcpy(waiter_name, object.waiter_name);
    }
    specialty= object.specialty;
    party_size = object.party_size;
    price = object.price;

    return *this; //returning *this because this derefrences the pointer to return the object
}

restaurant::~restaurant()
{
    delete [] waiter_name;
}


int restaurant::display()
{ 
    if(!vendor::display())
        return 0;


    cout << "The waiter's name is " << waiter_name <<endl;
    cout << "The specialty dish is " << specialty <<endl;
    cout << "The party size is " << party_size <<endl;

    return 1;
}

int restaurant::pay(int & quantity, int & tip)
{

    cout <<"Hello welcome, how many " <<specialty <<" would you like?" <<endl;
    cin >> quantity;

    cout <<"Your total will be " <<price * quantity <<endl;

    cout << "How much would you like to tip, totally optional: " <<endl;


    cin >> tip;

    cout << "Thank you, have a nice day" <<endl;
    return tip;
}

int restaurant::waiter_checkup(string & checkup)
{
    cout << "Would you like any more water?" <<endl;
    cin >> checkup;
    return 1;
}

int restaurant::wait_time()
{
    cout <<"since your party size is " <<party_size <<endl;
    cout <<"your wait time will be " <<party_size * 5 <<" minutes" <<endl;

    return party_size;
}



bar::bar() : age(0), drink(){}

bar::bar(const char * booth_input, const string & description_input, const string & manager_input, const int & age_input, const string & drink_input)
    : vendor(booth_input, description_input, manager_input), age(age_input), drink(drink_input){}

bar::bar(const bar & Bar) : vendor(Bar), age(Bar.age), drink(Bar.drink){}
/*
int bar::insert_wrapper(const int & age_input, const string & drink_input)
{
    if(age_input == 0 ||drink_input == "")
    {
        return 0;
    }

    return insert(age_input, drink_input);
}
int bar::insert(const int & age_input, const string & drink_input)
{
    age.push_back(age_input);
    drink.push_back(drink_input);
    return 1;
}

int bar::display_wrapper()
{
    if(age.empty() == true || drink.empty() == true)
    {
        cout << "no drink or info to display" <<endl;
    }
    int i = 0;
    return display(i);
}

*/

int bar::display()
{

    if(!vendor::display())
        return 0;

    cout << "age requirement is " <<age <<endl;
    cout << "drink is " <<drink <<endl;
    return 1;

}
/*
int bar::drink_check_wrapper(const int & age_input)
{
    if(age.empty() == true || drink.empty() == true)
    {
        cout <<"no drink or info to display" <<endl;
    }
    int i = 0;

    return drink_check(age_input, i);
}

int bar::drink_check(const int & age_input, int & i)
{
    if(i >= age.size())
        return 0;

    if(age[i] <= age_input)
    {
        cout <<"you meet the age requirement for " <<drink[i] <<endl;
    }

    ++i;

    return drink_check(age_input, i);
}

*/

int bar::age_check()
{
    if(age>=21)
    {
        cout <<"Welcome in!" <<endl;
        return 1;
    }
    else
    {
        cout <<"The bar is for 21 years of age and up you can't enter" <<endl;
        return 0;
    }
}

int bar::recommendations()
{
    cout <<"I recommend our special house-made alchohol beverage its what we are known for." <<endl;
    return 1;

}

int bar::customize_drink(string & customize)
{
    cout << "What would you like to add to customize your alchohol" <<endl;

    cin >> customize;

    cout <<"Coming right out" <<endl;
    return 1;
}

entertainment::entertainment() : rating(0), start_time(""){}

entertainment::entertainment(const char * booth_input, const string & description_input, const string & manager_input, const int 
                             rating_input, const string & start_input) : vendor(booth_input, description_input, manager_input),
                             rating(rating_input), start_time(start_input) {}

entertainment::entertainment(const entertainment & object) : vendor(object), rating(object.rating), start_time(object.start_time){}


int entertainment::survey(int & rate_input, string & improvement)
{
    cout <<"What would you rate the show?:"<<endl;
    cin >>rate_input;
    if(rate_input < 5)
    {
        cout <<"I'm sorry you didn't enjoy it, what can we do to improve it?:"<<endl;
        cin >> improvement;
    }
    cout <<"Thank you for attending!" <<endl;

    return 1;
}

int entertainment::current_show(const string & show)
{
    cout <<"The current show is " << show <<endl;
    return 1;
}

int entertainment::raffle(int & raffle_num)
{
    srand(time(0));
    raffle_num = rand() % 100 + 1;
    cout << "Your raffle number: " << raffle_num << endl;
    
    if(raffle_num == 17)
    {
        cout <<"You Won 100$!" <<endl;
    }
    else
    {
        cout <<"Looks like you did not win, better luck next time" <<endl;
    }
    
    return raffle_num;
}

int entertainment::display()
{
    if(!vendor::display())
    return 0;

    cout <<"You rated the event a " <<rating <<endl;
    cout <<"The start time of the even is " <<start_time <<endl;

    return 1;
}









