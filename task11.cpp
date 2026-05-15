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
//		head = nullptr;
//	}
//	void insertatHead(T val) {
//		Node<T>* newnode = new Node<T>(val);
//		if (head == nullptr) {
//			head = newnode;
//			return;
//		}
//		newnode->next = head;
//		head->prev = newnode;
//		head =newnode;
//	}
//	void insertatTail(T val){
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
//		head= head->next;
//		head->prev = nullptr;
//		delete temp;
//	}
//	void deletefromTail() {
//		if (head == nullptr) {
//			return;
//		}
//		if (head->next == nullptr) {
//		
//			deletefromHead();
//			return;
//		}
//		Node<T>* temp = head;
//		while (temp->next != nullptr) {
//			temp = temp->next;
//		}
//
//	temp->prev->next=nullptr;
//		temp->prev = nullptr;
//		delete temp;
//
//
//	}
//};
//template<class T>
//void printelements(Node<T>* node) {
//	if (node== nullptr) {
//		return;
//	}
//	cout << node->val << endl;
//	printelements(node->next);
//}
//int main() {
//	linklist<int> ll;
//	ll.insertatTail(1);
//	ll.insertatTail(2);
//	ll.insertatTail(3);
//	ll.insertatTail(4);
//	ll.insertatTail(19);
//      printelements(ll.head);
// return 0;
//}