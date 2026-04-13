#include "list.h"


int main()
{
    vector <bar> bar_list;
    int party_size; 
    int tip;
    int quantity;
    string checkup;
    string customize;

    LLL nodeL;
    CLL nodeC;

    string show;
    int rate_input;
    string improvement;
    int raffle_num;

    //hard code when you are setting up shop then create
    //a menu for the users to browse;

    cout <<"Welcome to the autumn festival it's time to set up shop before customers arrive!" <<endl;

    cout <<"What is the party size of the people with the first tickets"<<endl;
    cin >> party_size;


    restaurant rest("la casita","protein filled burrito", "Guiller","Gio", "steak burrito", party_size, 12.99);

    restaurant rest2("sushi village","fresh fish from Japan", "Chris","Miyagi", "dragon roll", party_size, 10.99);

    restaurant rest3("Bee's BBQ","24 hour slow smoked brisket", "Bilal","Tanner", "Brisket", party_size, 23.99);

    nodeL.insert(rest);
    nodeL.insert(rest2);
    nodeL.insert(rest3);


    bar new_bar("bean bar", "best whiskey in town", "Miguel", 21, "whiskey"); 
    bar new_bar2("rice bar", "Rice wine from Asia", "Jin", 21, "Rice wine"); 
    bar new_bar3("tequila bar", "5 year aged tequila", "John", 21, "tequila"); 
    bar_list.push_back(new_bar);
    bar_list.push_back(new_bar2);
    bar_list.push_back(new_bar3);

    entertainment event1("White lotus", "Best Lion dancing team in town", "Daniel", 9, "7pm");
    entertainment event2("Maroon 5", "world famous band", "Adam Levine", 10, "8pm");
    entertainment event3("Whodini", "world famous Magicician", "John", 8, "9:30pm");

    nodeC.insert(event1);
    nodeC.insert(event2);
    nodeC.insert(event3);

    cout <<"your vendor's are now set up you can let the customers in!" <<endl;

    int choice = 0;

    do
    {
        cout <<"1. visit the restaurant's" <<endl;
        cout <<"2. visit the bar's" <<endl;
        cout <<"3. visit the entertainer's" <<endl;
        cout <<"4. leave the event" <<endl;

        cin >> choice;

        if(choice == 1)
        {
            nodeL.display();

            int r_choice = 0;

            cout <<"which restaurant would you like to enter:" <<endl;
            cout <<"1. la casita" <<endl;
            cout <<"2. sushi village" <<endl;
            cout <<"3. Bee's BBQ" <<endl;
            cin >>r_choice;

            if(r_choice == 1)
            {
                int lc_choice = 0;
                cout <<"welcome to la castia below are the choice:" <<endl;
                cout <<"1. check wait time" <<endl;
                cout <<"2. pay for food to go" <<endl;

                cin >>lc_choice;

                if(lc_choice == 1)
                {
                    rest.wait_time();
                }

                if(lc_choice == 2)
                {
                    rest.pay(quantity,tip);

                }

                rest.waiter_checkup(checkup);
            }
            if(r_choice == 2)
            {
                int sv_choice = 0;
                cout <<"welcome to sushi village below are the choice:" <<endl;
                cout <<"1. check wait time" <<endl;
                cout <<"2. pay for food to go" <<endl;

                cin >>sv_choice;

                if(sv_choice == 1)
                {
                    rest2.wait_time();
                }

                if(sv_choice == 2)
                {
                    rest2.pay(quantity, tip);
                }

                rest2.waiter_checkup(checkup);
            }

            if(r_choice == 3)
            {
                int bb_choice = 0;
                cout <<"welcome to Bee's BBQ below are the choice:" <<endl;
                cout <<"1. check wait time" <<endl;
                cout <<"2. pay for food to go" <<endl;

                cin >>bb_choice;

                if(bb_choice == 1)
                {
                    rest3.wait_time();
                }

                if(bb_choice == 2)
                {
                    rest3.pay(quantity,tip);
                }

                rest3.waiter_checkup(checkup);
            }
        }



        if(choice == 2)
        {  
            for (size_t i = 0; i < bar_list.size(); ++i) 
            {
                cout << "\n--- " << i + 1 << ". ";
                bar_list[i].display();
            }

            int b_choice = 0;

            cout <<"which bar would you like to enter:" <<endl;
            cout <<"1. bean bar" <<endl;
            cout <<"2. rice bar" <<endl;
            cout <<"3. tequila bar" <<endl;

            cin >>b_choice;

            if(b_choice == 1)
            {
                int bean_choice = 0;
                cout <<"welcome to bean bar below are the choice:" <<endl;
                cout <<"1. Recommendations:" <<endl;
                cout <<"2. customize drink:" <<endl;

                cin >>bean_choice;

                new_bar.age_check();

                if(bean_choice == 1)
                {
                    new_bar.recommendations();
                }

                if(bean_choice == 2)
                {
                    new_bar.customize_drink(customize);
                }
            }

            if(b_choice == 2)
            {
                int rice_choice = 0;
                cout <<"welcome to rice bar below are the choice:" <<endl;
                cout <<"1. Recommendations:" <<endl;
                cout <<"2. customize drink:" <<endl;

                cin >>rice_choice;

                new_bar2.age_check();

                if(rice_choice == 1)
                {
                    new_bar2.recommendations();
                }

                if(rice_choice == 2)
                {
                    new_bar2.customize_drink(customize);
                }
            }

            if(b_choice == 3)
            {
                int t_choice  = 0;
                cout <<"welcome to tequila bar below are the choice:" <<endl;
                cout <<"1. Recommendations:" <<endl;
                cout <<"2. customize drink:" <<endl;

                cin >>t_choice;

                new_bar3.age_check();

                if(t_choice == 1)
                {
                    new_bar3.recommendations();
                }

                if(t_choice == 2)
                {
                    new_bar3.customize_drink(customize);
                }
            }
        }
        if(choice == 3)
        {
            nodeC.display();

            int e_choice = 0;

            cout <<"which show would you like to watch:" <<endl;
            cout <<"1. Lion dancing" <<endl;
            cout <<"2. Maroon 5" <<endl;
            cout <<"3. Whodini" <<endl;

            cin >>e_choice;
            cin.ignore(100, '\n');

            if(e_choice == 1)
            {
                int ld_choice = 0;
                cout <<"welcome to White lotus lion dancing below are the choice:" <<endl;
                cout <<"1. take survey" <<endl;
                cout <<"2. see current show" <<endl;
                cout <<"3. participate in the raffle" <<endl;

                cin >>ld_choice;


                if(ld_choice == 1)
                {
                    event1.survey(rate_input, improvement);
                }

                if(ld_choice == 2)
                {
                    event1.current_show("Lion Dancing");
                }
                if(ld_choice == 3)
                {
                    event1.raffle(raffle_num);
                }
            }

            if(e_choice == 2)
            {
                int m_choice = 0;

                cout <<"welcome to the Maroon 5 concert below are the choice:" <<endl;
                cout <<"1. take survey" <<endl;
                cout <<"2. see current show" <<endl;
                cout <<"3. participate in the raffle" <<endl;

                cin >> m_choice;

                if(m_choice == 1)
                {
                    event2.survey(rate_input, improvement);
                }

                if(m_choice == 2)
                {
                    event2.current_show("Maroon 5");
                }
                if(m_choice == 3)
                {
                    event2.raffle(raffle_num);
                }
            }
            if(e_choice == 3)
            {
                int w_choice = 0;

                cout <<"welcome to the Whodini magic show below are the choice:" <<endl;
                cout <<"1. take survey" <<endl;
                cout <<"2. see current show" <<endl;
                cout <<"3. participate in the raffle" <<endl;
                cin >>w_choice;

                if(w_choice == 1)
                {
                    event3.survey(rate_input, improvement);
                }

                if(w_choice == 2)
                {
                    event3.current_show("Whodini magic show");
                }
                if(w_choice == 3)
                {
                    event3.raffle(raffle_num);
                }
            }
        }




    }while(choice !=4);

    return 0;
}














