//#include<iostream>
//using namespace std;
//template<class T>
//class Node {
//public:
//	Node<T>* next;
//	Node<T>* prev;
//	T val;
//
//	Node(T v) :val(v) {
//		next = prev = nullptr;
//	}
//};
//template<class T>
//class linklist {
//
//public:
//	Node<T>* head;
//	linklist() {
//		head=nullptr;
//	}
//	void insertatHead(T val) {
//		Node<T>* newnode = new Node<T>(val);
//		if (head == nullptr) {
//			head =newnode;
//			return;
//		}
//		newnode->next = head;
//		head->prev = newnode;
//		head = newnode;
//	}
//	void insertatTail(T val) {
//		Node<T>* newnode = new Node<T>(val);
//		if (head == nullptr) {
//			insertatHead(val);
//			return;
//		}
//		Node<T>* temp = head;
//		while (temp->next != nullptr) {
//			temp = temp->next;
//		}
//		temp->next = newnode;
//		newnode->prev = temp;
//	}
//	void deletefromHead() {
//		if (head == nullptr) {
//			return;
//		}
//		Node<T>* temp = head;
//		head = head->next;
//		delete temp;
//	}
//	
//};
//template<class T>
//int searchval(Node<T>* node, T tar,int index=0) {
//	if (node== nullptr) {
//		return -1;
//	}
//	if (node->val == tar) {
//		cout << "first occ with value is= " << node->val << endl;
//		return index;
//	}
//	return searchval(node->next, tar,index+1);
//}
//int main() {
//	linklist<int> ll;
//	ll.insertatTail(1);
//	ll.insertatTail(2);
//	ll.insertatTail(3);
//	ll.insertatTail(4);
//	int res= searchval(ll.head,3);
//	if(res!=-1)
//		cout << "node exist in the linklist at index= "<<res<<endl;
//	
//	else{
//		cout << "you don't have your given value node!";
//	}
//	return 0;
//}