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
//		temp->prev->next = nullptr;
//		temp->prev = nullptr;
//		delete temp;
//
//
//	}
//};
//template<class T>
//void printelementsReverse(Node<T>* node) {
//	if (node == nullptr) {
//		return;
//	}
//	
//	printelementsReverse(node->next);
//	//first we reach at the last node and then the function started 
//	//calling it's prev func while running cout statement!
//	cout << node->val << " " << endl;
//}
//int main() {
//	linklist<int> ll;
//	ll.insertatTail(1);
//	ll.insertatTail(2);
//	ll.insertatTail(3);
//	ll.insertatTail(4);
//	ll.insertatHead(45);
//	ll.insertatHead(76);
//	cout << "\n\nelements are printing in the reversed order\n";
//	printelementsReverse(ll.head);
//	return 0;
//}