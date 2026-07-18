#include "order.h"
#include <iostream>

Order::Order(int id , double price)
:id(id),
price(price)
{

}

void Order::display() const
{
    std::cout
    <<"Order ID: "
    <<id
    <<" Price: "
    <<price
    <<"\n";
}