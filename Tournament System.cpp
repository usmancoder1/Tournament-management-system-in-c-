#include <iostream>
using namespace std;

struct Node {
	string name;
    int gameID;
    Node* next;
};
class list{
	private:
		int arr[100];
		int stack[100];
		int top;
		int uid;
    	int f, r;
		Node *start,*cur,*temp;
	public:
		list(){
			r=f=top=-1;
			start=NULL;
		}
void insert_game(){
    if (start==NULL){
        start = new Node;
        cout<<"PLease enter details:"<<endl;
		cout<<"Game ID: ";
		cin>>start->gameID;
		uid=start->gameID;
		cout<<"Game Name ";
		cin>>start->name;
        start->next=NULL;
    }
    else{
        cur=start;
        while(cur->next!=NULL)
            cur=cur->next;

        cout<<"PLease enter details:"<<endl;
		cout<<"Game ID: ";
		cin>>temp->gameID;
		uid=temp->gameID;
		cout<<"Game Name ";
		cin>>temp->name;
        temp->next=NULL;
        cur->next=temp;
    }
}
    void enqueue() {
        if (r==99) {
            cout << "Tournament Full!\n";
            return;
        }
        if(f==-1)
        	f=0;
        r++;
        cout<<"Enter Game ID to Add in Tournament: ";
		insert_game();
		arr[r]=uid;
        cout << "Game Added to Waiting List.\n";
    }

    int dequeue() {
        if(f==-1||f>r){
            cout<<"No Games in Queue.\n";
            return NULL;
        }
        return arr[f++];
    }

    void push(int id) {
        if (top == 99) {
            cout << "History Full.\n";
            return;
        }
        top++;
        stack[top]=id;
    }

    void display_total(){
        if(top==-1){
            cout<<"No Completed Games."<<endl;
            return;
        }
        cout << "Completed Games"<<endl;
        for(int i=top;i>=0;i--)
            cout<<arr[i]<<endl;
    }
	void playingGame() {
		int game=dequeue();
    if(game!=-1){
        cout<<"Game ID(being played):"<<game<<endl;
        cout<<"Game Completed!\n";
		push(game);
		}
	}
};

int main() {
	list tour;
    int choice;
    do{
        cout<<"\n===== TOURNAMENT SYSTEM =====\n";
        cout<<"1. Add Game to Tournament\n";
        cout<<"2. Play Next Game\n";
        cout<<"3. Show Completed Games\n";
        cout<<"4. Exit\n";
        cout<<"Enter Choice: ";
        cin>>choice;

        switch(choice) {
            case 1: 
				tour.enqueue(); 
				break;
            case 2: 
				tour.playingGame();
				break;
            case 3: 
				tour.display_total();
				break;
			case 4:
				cout<<"Exiting..."<<endl;
				break;
			default:
				cout<<"Please enter valid choice"<<endl;
				break;
        }
    } while(choice!=4);
    return 0;
}
