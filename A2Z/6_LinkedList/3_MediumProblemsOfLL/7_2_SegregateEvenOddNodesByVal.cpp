#include<iostream>
#include<vector>
using namespace std;

class Node{
    public:
        int data;
        Node* next;

        Node(int data1,Node* next1){
            data=data1;
            next=next1;
        }
        Node(int data1){
            data=data1;
            next=nullptr;
        }
};

//Convert Array to Linked List
Node* ConvertArr2LL(vector<int> nums){
    Node* head=new Node(nums[0]);
    Node* mover=head;
    for(int i{1};i<nums.size();++i){
        Node* temp = new Node(nums[i]);
        mover->next=temp;
        mover=mover->next;
    }

    return head;
}


Node* SegregatetoOddEVen(Node* head) {
    Node* oddHead = new Node(-1), *oddTail = oddHead;
    Node* evenHead = new Node(-1), *evenTail = evenHead;

    Node* curr = head, *temp;

    while (curr) {
        temp = curr;
        curr = curr->next;
        temp->next = nullptr;

        if (temp->data & 1) {
            oddTail->next = temp;
            oddTail = temp;
        }
        else {
            evenTail->next = temp;
            evenTail = temp;
        }
    }

    evenTail->next = oddHead->next;

    return evenHead->next;
}


int main(){
    int n{};
    cin>>n;

    vector<int> nums(n,0);

    for(int i{};i<n;++i){
        cin>>nums[i];
    }

    cout<<"Input Array:";
    for(auto x:nums){
        cout<<x<<" ";
    }
    cout<<"\n";
    Node* head=ConvertArr2LL(nums);

    //Traversal
    Node* temp=head;
    while(temp){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<"\n";


}
