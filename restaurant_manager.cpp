// Lab 3A: Restaurant Struct (due sun 2/8 10:0PM)

#include <iostream>
#include <string>

using namespace std;

//Creating struct Restraunt 
struct Restaurant
{
    string name;
    string address;
    string cuisine;
    int rating;
    double averagePrice;
    bool isOpenLate;
}; 

//Adding the function proties 
Restaurant createRestaurant();