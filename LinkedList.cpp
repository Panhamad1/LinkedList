#include<iostream>
using namespace std;
struct Node{
    int value;
    Node* next;
};
class LinkedList{
    private:
        Node *head,*cur;
        int n;
    public:
        LinkedList(){
            n = 0;
            head = nullptr;
        }
        void insertAtFront(int value){
            Node* temp = new Node{value,nullptr};
            temp->next = head;
            head = temp;
            n++;
        }       
        void _traverse(){
            cur = head;
            while (cur->next){
                cur = cur->next;
            }
        }
        void insertEnd(int value){
            if(n == 0){
                insertAtFront(value);
                return;
            }
            cur = head;
            _traverse();
            Node*  newNode = new Node{value,nullptr};
            cur->next = newNode;
            n++;
        }
        void insertAnyWhere(int pos,int value){
            if(pos > n){
                cout<<"Out of range";
                return;
            }
            if(pos == 0){
                insertAtFront(value);
                return;
            }
            if(pos == n){
                insertEnd(value);
                return;
            }
            cur = head;
            for(int i = 0; i < pos - 1; i++){
                cur = cur->next;
            }
            Node *nNode = new Node{value,nullptr};
            nNode->next = cur->next;
            cur->next = nNode;
            n++;
        }
        void deleteFront(){
            if(n == 0){
                cout<<"It already Empty"<<endl;
                return;
            }
            cur = head;
            head = head->next;
            delete cur;
            n--;
        }
        void deleteEnd(){
            if(n == 0){
                cout<<"It already Empty"<<endl;
                return;
            }
            cur = head;
            Node *prv = nullptr;
            while(cur->next){
                prv = cur;
                cur = cur->next;
            }
            prv->next = cur->next;
            delete cur;
            n--;
        }
        // 0 1 2 3 4 5
        void deleteAnywhere(int pos){
            if(n == 0){
                cout<<"It already Empty"<<endl;
                return;
            }
            if(pos < n || pos >= 0){
                cur = head;
                Node* prv = nullptr;
                for(int i = 0 ; i < pos; i++){
                    prv = cur;
                    cur = cur->next;
                }
                prv->next = cur->next;
                delete cur;
                n--;
            } else {
                cout<<"Out Of range"<<endl;
            }
        }
        void swapNodes(int x, int y) {
            if (x == y) return; // No need to swap if values are the same
                
            Node* prevX = nullptr;
            Node* currX = head;
            while (currX && currX->value != x) {
                prevX = currX;
                currX = currX->next;
            }
        
            Node* prevY = nullptr;
            Node* currY = head;
            while (currY && currY->value != y) {
                prevY = currY;
                currY = currY->next;
            }
        
            // If either value not found, exit
            if (!currX || !currY) {
                cout << "One or both values not found!" << endl;
                return;
            }
        
            // If x is not head
            if (prevX != nullptr)
                prevX->next = currY;
            else
                head = currY;
            // If y is not head
            if (prevY != nullptr)
                prevY->next = currX;
            else
                head = currX;
        
            // Swap next pointers
            Node* temp = currX->next;
            currX->next = currY->next;
            currY->next = temp;
        }
        void searchByValue(int value){
            cur = head;
            while(cur){
                if(cur->value == value){
                    cout<<"Value is Found"<<endl;
                    return;
                }
                cur = cur->next;
            }
            cout<<"Value is not Found in the List"<<endl;
        }
        void output(){
            cur = head;
            while(cur != nullptr){
                cout<<cur->value<<" ";
                cur = cur->next;
            }
            cout<<endl;
        }
        int getN(){
            return n;
        }
};
int main(){
    LinkedList list;
    list.insertAtFront(5);
    list.output();
    list.insertAtFront(10);
    list.output();
    list.insertEnd(15);
    list.output();
    list.insertAnyWhere(1,20);
    list.output();
    list.insertAnyWhere(4,30);
    list.output();
    list.insertAtFront(12);
    list.output();
    list.deleteEnd();
    list.output();
    list.deleteFront();
    list.output();
    list.deleteAnywhere(1);
    list.output();
    list.swapNodes(5,10);
    list.output();
    list.searchByValue(11);


    cout<<"Amount: "<<list.getN();
}