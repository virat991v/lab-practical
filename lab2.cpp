#include<iostream>
#include<string.h>
using namespace std;

struct node
{
int prn,rollno;
char name[50];
struct node *next;
};

class info
{
node 
*s = NULL,*head1=NULL,*temp1=NULL,*head2=NULL,*temp2=NULL,*head=NULL,*temp=NULL;
 public:
node *creat();
void insertp();
void insertm();
void insertsecretary();
void display();
};

node *info::creat()
{
node *p=new(struct node);

    char a[50];
int b,c;
      cout<<"Enter the name of student : \n";
      cin>>a;
      strcpy(p->name,a);
      cout<<"\n Enter prn no.of student : \n";
      cin>>b;
      p->prn=b;
      cout<<"enter student rollno : \n";
      cin>> c;
      p->rollno=c;
      p->next=NULL;
      return p;
 }
  
  void info::insertm() 
  {
    node *p=creat();
    
    if(head==NULL)
    {  head=p;
    }
    else
    {
    temp=head;
    while(temp->next!=NULL)
    {    temp=temp->next;}
     temp->next=p;
  }
  }
  
  void info::insertp()
  {  
      node *p=creat();
      
      if(head==NULL)
      {  head=p;
      }
      else
      { 
      temp=head;
          head=p;
          head->next=temp;
          }
      }
      
      void info::insertsecretary(){
      node*p= creat();
      
      if(head == NULL){
      head = p;
      }
      else{
      temp = head ;
      while (temp->next!= NULL){
      temp = temp-> next;
      }
      temp->next =p;
      }
      }
      
      void info::display()
      {   if(head==NULL)
          { cout<<"linklist is empty";
          }
          
          
          else 
          {
          temp=head;
              cout<<"prn rollin0    NAME \n";
           while(temp != NULL)
          
{
    cout << "\n" << temp->prn << " " << temp->rollno << " " << temp->name;
    temp = temp->next;
}}}

int main()
{
 info s;
 s.insertp();
 s.display();
 s.insertm();
 s.display();
 s.insertsecretary();
 s.display();
 return 0;
}