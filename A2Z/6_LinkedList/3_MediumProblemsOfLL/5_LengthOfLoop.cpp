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
int lengthOfCycle(Node* head){
    unordered_map<Node* ,int> mpp;
    Node* temp=head;
    int cnt{1};
    while(temp!=nullptr){
        if(mpp.find(temp)!=mpp.end()){
            return cnt-mpp[temp];
        }
        mpp[temp]=cnt;
        temp=temp->next;
        ++cnt;
    }
    return 0;
}

//Optimal
int lengthofCycleOptimal(Node* head){
    Node* slow=head;
    Node* fast=head;

    while(fast!=nullptr && fast->next!=nullptr){
        slow=slow->next;
        fast=fast->next->next;
        if(slow==fast){
            int cnt{1};
            fast=fast->next;
            while(slow!=fast){
                fast=fast->next;
                ++cnt;
            }
            return cnt;
        }
    }
    return 0;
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
