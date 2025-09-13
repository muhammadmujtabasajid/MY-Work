/*
Create a C++ class named Counter that supports both prefix and postfix increment operations.
	1.	Overload the prefix ++ operator so that it increments the count and returns the updated object.
	2.	Overload the postfix ++ operator so that it returns the value before incrementing.
	3.	Include a display function to show the current value of count.*/

    #include<iostream>
    using namespace std;
     class Counter{
        public:
        int count;
            Counter(int c) : count(c) {}
           Counter operator++()
           {
              ++count;
              return *this;
           }
           Counter operator++(int  )
           {
             Counter x=*this;
             count++;
             return x;
          }
           void display()
           {
            cout<<"Value In Count "<<count<<endl;
           }
        };
        int main()
        {
            Counter c1(5);
          c1.display();
              cout<<"Using prefix "<<endl;
              Counter c2=++c1;
              c1.display();
              c2.display();
              Counter c3=c1++;
              c1.display();
              c3.display();


        }

            