#include<iostream>
#include<memory>
#include"format.hpp"

using namespace std;

class Producer{
    unique_ptr<message>msg;

    public:
        void send_message();

};