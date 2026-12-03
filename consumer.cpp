#include<iostream>

using namespace std;

class Consumer{
    unqiue_ptr<message>rec_msg;

    public:
        void receive_message();
};