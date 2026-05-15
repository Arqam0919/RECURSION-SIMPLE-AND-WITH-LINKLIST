//#include<iostream>
//using namespace std;
//template<class T>
//class Node {
//public:
//	Node<T>* next;
//	Node<T>* prev;
//	T val;
//	Node(T v):val(v){
//		next = prev = nullptr;
//	}
//
//};
//template<class T>
//class linklist {
//	Node<T>* head;
//public:
//	linklist() {
//		head = nullptr;
//	}
//	void insertatTail(T val,Node<T>* temp=nullptr) {
//		if (head == nullptr) {
//			Node<T>* newnode = new Node<T>(val);
//			head = newnode;
//			return;
//		}
//		if (temp == nullptr) {
//			temp = head;
//		}
//		if (temp->next == nullptr) {//base case
//			Node<T>* newnode = new Node<T>(val);
//
//			newnode->prev = temp;
//			temp->next = newnode;
//			return;
//		 }
//		insertatTail(val, temp->next);
//
//	}
//	void print(Node<T>* temp=nullptr) {
//		if (temp == nullptr) {
//			temp = head;
//		}
//		cout << temp->val << "-> ";
//		if (temp->next == nullptr) {
//			return;
//		}
//		print(temp->next);
//	}
//	T calsum(Node<T>* temp = nullptr, T sum = 0) {
//		if (head == nullptr) {
//			return T();
//		}
//		if (temp == nullptr) {
//			temp = head;
//		}
//		sum += temp->val;
//		if (temp->next == nullptr) {
//			return sum;
//		}
//		return calsum(temp->next, sum);
//	}
//	
//};
//
//int main() {
//	linklist<int> ll;
//	ll.insertatTail(1);
//	ll.insertatTail(2);
//	ll.insertatTail(34);
//	ll.insertatTail(4);
//	ll.print();
//	cout << "sum of linklist values= " << ll.calsum() << endl;
//
//	return 0;
//}