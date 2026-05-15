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
//	
//	T countspecificVal( T target,Node<T>* temp = nullptr, T count = 0)
//	{
//		if (head == nullptr) {
//			return T();
//		}
//		if (temp == nullptr) {
//			temp = head;
//		}
//		if (temp->val == target) {
//			count++;
//		}
//		if (temp->next == nullptr) {
//			return count;
//		}
//		return countspecificVal(target, temp->next, count);
//
//	}
//	
//};
//
//int main() {
//	linklist<int> ll;
//	ll.insertatTail(1);
//	ll.insertatTail(2);
//	ll.insertatTail(3);
//
//	ll.insertatTail(3);
//	ll.insertatTail(4);
//	ll.insertatTail(3);
//	ll.print();
//	int tar;
//	cout << "enter target value= ";
//	cin >> tar;
//	cout <<"you target value occur= " <<ll. countspecificVal(tar) <<"times."<< endl;
//	return 0;
//}