#include <iostream>
using namespace std;

class Book {
public:
    int id;
    string name;
};

int main() {
    Book books[10];
    int count = 0, choice;

    do {
        cout<<"\n1.Add Book\n2.Display\n3.Search\n4.Exit\n";
        cin>>choice;

        if(choice==1){
            cout<<"Enter ID & Name: ";
            cin>>books[count].id>>books[count].name;
            count++;
        }
        else if(choice==2){
            for(int i=0;i<count;i++)
                cout<<books[i].id<<" "<<books[i].name<<endl;
        }
        else if(choice==3){
            int id; cin>>id;
            for(int i=0;i<count;i++)
                if(books[i].id==id)
                    cout<<"Found: "<<books[i].name;
        }
    } while(choice!=4);

    return 0;
}
