#include <iostream>
using namespace std;
#include <string>
#include <cstring>
#include <cstdlib>
#include <vector>

//CS302 program #1, chrische@pdx.edu, Chris Chen

class vendor //base class
{
    public:
    vendor();
    vendor(const char * booth_input, const string & description_input, const string & manager_input);
    vendor(const vendor & object);
    vendor& operator=(const vendor & object); //can call in main with object1 = object2 or object1.operator = (object2) / will copy obj2 to obj1
    ~vendor();
    bool check_name(const char * find_booth);
    int display();
    //int buy_item();  //thse 2 functions arent being used by vendor so no point in keeping them in the base
    //int check_price();
    
    protected:
    

    private:
    char * booth_name;
    string description;
    string manager_name;
};

class restaurant : public vendor  //sub class's inherit everything from base class even private data members
                                  //can only work witht the data members by using parent class's functions
{
    public:
    restaurant();
    restaurant(const char * booth_input, const string & description_input, const string & manager_input,
               const char * waiter_input, const string & specialty_input, const int & party_input, const int & price_input);
    restaurant(const restaurant & object);
    restaurant& operator=(restaurant & object);
    ~restaurant();
    int pay(int & quantity, int & tip);
    int waiter_checkup(string & checkup);
    int wait_time();
    int display();

    private:
    char * waiter_name;
    string specialty;
    int party_size;
    double price;
};


class bar : public vendor //we will have one bar with many different drinks aka the vector of drink + age;
{
    public:
    bar();
    bar(const char * booth_input, const string & description_input, const string & manager_input,
        const int & age_input,  const string & drink_input);
    bar(const bar & Bar);

    int age_check();
    int recommendations();
    int customize_drink(string & customize);
/*
    int insert_wrapper(const int & age_input, const string & drink_input);
    int drink_check_wrapper(const int & age_input);
*/
    int display();

    private:
    int age;
    string drink;

    //int insert(const int & age_input, const string & drink_input);
    //int drink_check(const int & age_input, int & i);
};


class entertainment : public vendor
{
    public:
    entertainment();
    entertainment(const char * booth_input, const string & description_input, const string & manager_input, const int 
                    rating_input, const string & start_input);
    entertainment(const entertainment & object);
    int survey(int & rate_input, string & improvement);
    int current_show(const string & show);  //will show current show and pass in start time in main
    int raffle(int & raffle_num);
    int display();

    private:
    int rating;
    string start_time; 
};
