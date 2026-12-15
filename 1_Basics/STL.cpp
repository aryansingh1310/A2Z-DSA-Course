#include<bits/stdc++.h>
using namespace std;

//Pairs(inside the utility library): used to store 2 data types in one variable

void Pair(){
    cout<<"PAIR"<<endl<<endl;
    pair<int,int> p={1,3};
    pair<int,char> p1={1,'A'};

    // to access each element
    cout<< p.first << p.second<< p1.first<< p1.second;

    // to store more than 2 values we use nesed pairs

    pair<int,pair<int,pair<int,int>>> p_nested={1,{2,{3,4}}};

    cout<<p_nested.first<<p_nested.second.first<<p_nested.second.second.first;

    //you can also declare a pair array as pair is also a datatype
    pair<int,int> arr[3]={{1,2},{3,4},{5,6}};

    cout<< arr[1].second<< arr[0].first<<endl<<endl;
    cout<<"VECTORS"<<endl<<endl;

}

//**Vector(container 1)**

/* it is a dynamic container that stores values like array, but its size can be 
modified whereas array size remains fixed.*/

    

void Vector(){

    vector<int> v1;  //created an empty vector v1={}
    vector<char> v2;

    v1.push_back(1); //it increases its size and adds 1 to back of v1 v1={1}
    v1.emplace_back(2);//it adds 2 to back of v1 v1={1,2}
    
    /*push back creates a temporary object first then copies the object to the vector
    and emplace back creates the object diretly in vector like for push back of pair
    we have to use ({1,2}) to insert a pair but for emplace back we can
    directly use (1,2) */

    vector<pair<int,int>> v3;
    v3.push_back({1,2}); // have to define 1,2 as a pair
    v3.emplace_back(3,4); //assumes 3,4 automatically as a pair

    vector<int> v4(5,100); // creates a vector of length 5 having each element as 100 v4={100,100,100,100,100}
    vector<int> v5(5); // creates a vector of len 5 with random entries v5={0,0,0,0,0}

    vector<int> v6(v4);// creates a copy of v4 into v6 v6={100,100,100,100,100}=v4

    // how to access elemwnts in a vector
    
    cout<< "first element" << v1[0] << endl; // simply like in an array v[index], if v={1,2} v[0]=1
    
    //itrator
    vector<int>::iterator it = v1.begin();
    /* [ this iterator variable(it) points to the memory where first elemt of v1 is stored 
    and it+1 gives value of memory where second element is stored and to print the value 
    stored in this memry adress we use *(it) ]*/
    cout<<"print first element of v1: "<< *(it);

    it=it+1;

    cout<<"printsecondelementofv1:"<< *(it);

    vector<int>::iterator it1 =v1.end(); //points to memory right after last element, ie it-- will give last element not it
    auto it2 =v1.rend(); //points to reverse end or before the start element, i.e. it++ give first element
    auto it3=v1.rbegin();//point to last element and operates in reverse order, i.e. it gives last element it++ gives second last element and so on

    // to print the entire vector,
    for (vector<int>::iterator it=v1.begin(); it!=v1.end(); it++){
        cout<<*(it)<<' ';
    }

    // to avoid typing 'vector<int>::iterator every' time we can use 'auto'
    for(auto it=v1.begin(); it!=v1.end(); it++){
        cout<<*(it)<<' ';
    }

    for(auto element:v1){
        cout<<element<<' ';
    }
    /*the above loop reads as 'for element in v1'(like in python) and prints out all the elements in v1
    we can also use this on other iterables like for(auto x:arr) prints out elemnts of arr
    or for(auto char:words) prints out characters of word*/

    
    //{10,20,30,40}
    v1.erase(v1.begin()+1);//removes 10 v1={20,30,40}

    //{10,20,30,40}
    v1.erase(v1.begin()+2, v1.begin()+4);// {10,40} or removes [start,end) where v1.erase(start,end)

    //{10,20,30}
    v1.insert(v1.begin(),100);//{100,10,20,30,40}

    v1.insert(v1.begin()+1,3,100); // inserts 3 100 after first element, {10,100,100,100,20,30,40}

    vector<int>v10(3,40);//{40,40,40}
    v1.insert(v1.begin(),v10.begin(),v10.end());// inserts v10 inside v1, {40,40,40,10,20,30,40}

    v1.size();//gives how any elements in the vector

    //{10,20}
    v1.pop_back();// pops out the last element, {10}

    v1.swap(v4); //swaps the two vectors v1 and v4
    
    v1.clear();//erases the vector, {}

    v1.empty(); //gives true(1) if v1 is empty and false(0) if not

    
}

//LIST(container 2)

void List(){
        list<int>ls;

        ls.push_back(2);//{2}
        ls.emplace_back(5);//{2,5}
        ls.push_front(4);//{4,2,5}
        ls.emplace_front(1);//{1,4,2,5}

        //rest all functions same as vector(begin,end,rbegin,rend,clear,insert,size,swap)        
}


//DEQUE(container 3)

void Deque() {

    deque<int>dq;
    dq.push_back(1); // {1}
    dq.emplace_back(2); // {1, 2}
    dq.push_front(4); // {4, 1, 2}
    dq.emplace_front(3); // {3, 4, 1, 2}

    dq.pop_back(); // {3, 4, 1}
    dq.pop_front(); // {4, 1}

    dq.back();

    dq.front();

    // rest functions same as vector
    // begin, end, rbegin, rend, clear, insert, size, swap
}

//STACK(container 4)(LIFO)
void Stack(){
    stack<int> st;
    st.push(1);//{1}
    st.push(2);//{2,1}
    st.emplace(3);//{3,2,1}

    cout<<st.top();// gives the top elemt in stack ,i.e. 3
    st.pop();// deletes the top element, st={2,1}
    cout<<st.top();// gives out 2
    cout<<st.size();//gives 2
    cout<<st.empty();// 1 if true 0 if false
    stack<int> st1,st2;
    st1.swap(st2);
}

//QUEUE(container 5)(FIFO)
void Queue(){

    queue<int>q;
    q.push(1);//{1}
    q.push(2);//{1,2}
    q.emplace(3);//{1,2,3}

    q.back() +=5;//{1,2,8} adds 5 to the back elemnt of queue

    cout<<q.front();//prints the elements in front of queue, i.e. 1

    q.pop();//deletes the frst element, q={2,3}

    //size swap empty functions similar to stack

}


// PRIORITY QUEUE(container 6)
void prior_q(){
    //Max Heap(max element stays at the top)
    priority_queue<int> pq;
    
    pq.push(2);// {2} (TC=O(logn))
    pq.push(5);// {5,2}
    pq.push(3);//{5,3,2}
    pq.push(10);//{10,5,3,2}
    pq.push(1);//{10,5,3,2,1}

    cout<<pq.top();// gives 10, TC=O(1)
    pq.pop();// {5,3,2,1}, TC=O(logn)

    //size swap empty same as others

    //Minimum heap( min element stays at top)
    priority_queue<int,vector<int>,greater<int>>pq_m;

    pq_m.push(2);//{2}
    pq_m.push(10);//{2,10}
    pq_m.push(1);//{1,2,10}
    
    //top pop size swap empty same as max heap but this time top element is minimum

}



//SET(container 7)
// everything is unique and in sorted order
void Set(){

    set<int>st;
    st.insert(1); // {1}
    st.emplace(2); // {1, 2}
    st.insert(2); // {1, 2}
    st.insert(4); // {1, 2, 4}
    st.insert(3); // {1, 2, 3, 4}

    /* Functionality of insert in vector can be used also, that only increases
    efficiency*/

    /* begin(), end(), rbegin(), rend(), size(),
     empty() and swap() are same as those of above*/

    // {1, 2, 3, 4, 5}
    auto it = st.find(3); // return the itrator of the element 3

    // {1, 2, 3, 4, 5}
    auto it8 = st.find(6); // since 6 not present in set it returns the iterator of st.end()

    // {1, 4, 5}
    st.erase(5); // erases 5, takes logarithmic time

    int cnt = st.count(1);// cunts the number of 1s in it and since set has unique values it retunrn 1 if 1 is present and 0 if not

    auto it5 = st.find(3);
    st.erase(it); // erases 3, it takes constant time

    // {1, 2, 3, 4, 5}
    auto it1 = st.find(2);
    auto it2 = st.find(4);
    st.erase(it1, it2); // after erase {1, 4, 5} [first, last)

    // lower_bound() and upper_bound() function works in the same way
    // as in vector it does.

    // This is the syntax
    auto it6 = st.lower_bound(2);

    auto it7 = st.upper_bound(3);

}

//MULTISET(containber 8)

void MultiSet() {
    // Everything is same as set
    // only stores duplicate elements also


    multiset<int>ms;
    ms.insert(1); // {1}
    ms.insert(1); // {1, 1}
    ms.insert(1); // {1, 1, 1}

    ms.erase(1); // all 1's erased

    int cnt = ms.count(1);// gives numer of 1s

    // only a single one erased
    ms.erase(ms.find(1));

    // rest all function same as set
}


//UNORDERED SET(container 9)
void UnorderedSet() {
    unordered_set<int> st;
    /* lower_bound and upper_bound function
    does not works, rest all functions are same
    as above, it does not stores in any
    particular order, it has a better complexity
    than set in most cases, except some when collision happens*/
}























int main(){
    
    return 0;
}