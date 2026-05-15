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
//	T findmin(Node<T>* temp=nullptr,T min=0) {
//		if (head == nullptr) {
//			return T();
//		}
//		if (temp == nullptr) {
//			temp = head;
//			min = temp->val;
//
//		}
//		if (min > temp->val) {
//			min = temp->val;
//		}
//		if (temp->next == nullptr) {
//			return min;
//		}
//		
//		return findmin(temp->next,min);
//   }
//	T findmax(Node<T>* temp = nullptr, T max = 0) {
//		if (head == nullptr) {
//			return T();
//		}
//		if (temp == nullptr) {
//			temp = head;
//			max =temp->val;
//
//		}
//		if (max < temp->val) {
//			max = temp->val;
//		}
//		if (temp->next == nullptr) {
//			//base case
//			return max;
//		}
//		
//		return findmax(temp->next, max);
//	}
//	
//};
//
//int main() {
//	linklist<int> ll;
//	ll.insertatTail(10);
//	ll.insertatTail(2);
//	ll.insertatTail(38);
//	ll.insertatTail(45);
//	ll.print();
//	cout << "minimum value is= " << ll.findmin() << endl;
//	cout << "max value is= " << ll.findmax() << endl;
//
//	return 0;
//}