#include <iostream>
using namespace std;

   class phone
{
   long long a[10];
   
public:
      void intialize();
     void linear_probing(long long);
      void quadratic_probing(long long);
      void double_hashing(long long );
      void display();
      
};
 

 void phone::intialize() 
 {
 int i;


 
 
    for (i=0;i<10;i++)
    {
      a[i] = -1; 
      };
    }
    
    
     void phone::linear_probing(long long key)
{  


    int index ;
   
      index = key % 10;
         while(a[index] !=-1)
    {
         index=(index+1)%10;
    }
    a[index]=key;
    
    }
  
  
  
     void phone::quadratic_probing(long long key)
{  


    int index , i =1;
   
      index = key % 10 ;
         while(a[index] != -1)
    {
         index = ((key % 10 ) + i * i) % 10;
         i++;
    }
    a[index]=key;
    
    }
    
 void phone::double_hashing(long long key)
  {
  int index, step; 
     index =key %10;
     step = 7 -(key%7);
     while(a[index] != -1)
  {
      index =(index+ step)%10;
  }
     a[index]=key;
     }
     
  
  void phone::display()
  {
  for(int i=0;i<10;i++)
  {
  cout<<a[i]<<" ";
  }
  }
  
  
  int main()
{
 phone s;
s.intialize(); 
 int n,choice;
 long long key;
 do
 {
   cout << "\n1. linear ";
   cout << "\n2.quadratic";
   cout << "\n3.Diouble hashing";
   cout << "\n4.Display";
   cout << "\nExit";
   cin >> choice;
   
   switch(choice)
   {
       case 1 : cout<<" Enter Mob.no";
           cin>>key;
           s.linear_probing(key);
           break;
      case 2:
          cout<<" Enter Mob.no";
           cin>>key;
           s.quadratic_probing(key);;
           break;
       case 3:
           cout<<"Enter Mob.no";
           cin>>key;
           s.double_hashing(key);
           break;
       case 4:
           s.display();
           break;
     }
     } while (choice !=4);
     return 0;
   
   }
   