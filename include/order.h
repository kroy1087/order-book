#pragma once 

class Order
{
    public:

    Order(int id , double price) ; 

    void display() const ;


    private:

    int id ;
    double price ;

};