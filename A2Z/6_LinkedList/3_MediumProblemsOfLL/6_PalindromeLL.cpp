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

//Brute
bool palindromeLL(Node* head){
    if(head==nullptr || head->next==nullptr){
        return true;
    }

    stack<int> st;

    Node* temp=head;
    while(temp!=nullptr){
        st.push(temp->data);
        temp=temp->next;
    }

    temp=head;
    while(temp!=nullptr){
        if(temp->data!=st.top()){
            return false;
        }
        st.pop();
        temp=temp->next;
    }

    return true;
}

//Optimal
Node* reverseLLRecursive(Node* head){
    if(head==nullptr || head->next==nullptr){
        return head;
    }

    Node* newHead=reverseLLRecursive(head->next);
    Node* front=head->next;
    front->next=head;
    head->next=nullptr;
    return newHead;
}

bool isPalindrome(Node* head) {
    if(head==nullptr || head->next==nullptr){
        return true;
    }
    
    Node* fast=head;
    Node* slow=head;
    
    while(fast->next!=nullptr && fast->next->next!=nullptr){
        slow=slow->next;
        fast=fast->next->next;
    }

    Node* newhead=reverseLLRecursive(slow->next);
    Node* first=head;
    Node* second=newhead;

    while(second!=nullptr){
        if(first->data!=second->data){
            return false;
        }
        first=first->next;
        second=second->next;
    }

    reverseLLRecursive(newhead);
    return true;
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
