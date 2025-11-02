#include <iostream>
using namespace std;


class Pile{
    private:
    int Elements[50];
    int e; 

    public:
    Pile(){     //initialisation du pile
        e=-1;
    }
    void push(int n){
        if(e<49){
            e++;
            Elements[e]=n;
            cout<<n<<"empilé"<<endl;

        }else
        cout<<" pile est pleine"<<endl;
    }
    int pop(){
        if(e>=0){  // la pile n'est pas vide
            int n=Elements[e];
            e--;
            cout<<"dépilé"<<endl;
            return n;
        }else {
        cout<<"pile vide"<<endl;
        return -1;
        }
        }
    };

    

     
    int main(){
        Pile p1,p2;  // creation de 2 piles
        // tests push
        p1.push(15);
        p1.push(20);
        p1.push(49);
        // tests pop
        p1.pop();
        p1.pop();
        p1.pop();
        // tests push
        p2.push(3);
        p2.push(10);
        // tests pop
        p2.pop();
        p2.pop();


        return 0;
    }

        






    
    
