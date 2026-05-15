//#include<iostream>
//using namespace std;
//template<class T>
//class Node {
//public:
//	Node<T>* next;
//	Node<T>* prev;
//	T val;
//	Node(T v) :val(v) {
//		next = prev = nullptr;
//	}
//};
//template<class T>
//class linklist {
//private:
//	Node<T>* head;
//public:
//	linklist() {
//		head = nullptr;
//	}
//	void insertattail(T val,Node<T>* temp=nullptr) {
//		
//		if (temp == nullptr) {
//			temp = head;
//		}
//		if (head == nullptr) {
//			Node<T>* newnode = new Node<T>(val);
//
//			head = newnode;
//			return;
//		}
//		if (temp->next == nullptr) {
//			Node<T>* newnode = new Node<T>(val);
//
//			temp->next = newnode;
//			newnode->prev = temp;
//			return;
//		}
//		insertattail(val,temp->next);
//	}
//	void print(Node<T>* temp=nullptr) {
//		if (head == nullptr) {
//			return;
//		}
//		if (temp == nullptr) {
//			temp = head;
//			
//		}
//		
//		cout << temp->val << " ";
//		if (temp->next != nullptr) {
//			print(temp->next);
//
//		}
//	
//	}
//	void insertafter(T newval, T eval, Node<T>* temp = nullptr) {
//		if (head == nullptr) {
//			return;
//		}
//		if (temp == nullptr) {
//			temp = head;
//		}
//		if (temp->next== nullptr&&temp->val==eval) {
//			insertattail(newval);
//			return;
//		}
//		if (temp->next != nullptr && temp->val == eval) {
//			Node<T>* newnode = new Node<T>(newval);
//			temp->next->prev = newnode;
//			newnode->next=temp->next;
//			temp->next = newnode;
//			newnode->prev = temp;
//			return;
//		}
//		else {
//			insertafter(newval,eval,temp->next);
//		}
//	}
//	void deletenode(T valD, Node<T>* temp=nullptr) {
//		if (head == nullptr) {
//			return;
//	  }
//		if (head->next == nullptr) {
//			delete head;
//			return;
//		}
//		if (temp == nullptr) {
//			temp = head;
//		}
//		if (temp != nullptr && temp->val == valD) {
//			temp->prev->next = temp->prev->next->next;
//			temp->next->prev = temp->prev;
//			delete temp;
//		}
//		else {
//			deletenode(valD, temp->next);
//		}
//
//	}
//};
//int main() {
//	linklist<int> ll;
//	ll.insertattail(1);
//	ll.insertattail(2);
//	ll.insertattail(3);
//	ll.insertattail(4);
//	cout << "complete list\n";
//	ll.print();
//	cout << "\n\t\tinsert after performed\n";
//	ll.insertafter(5, 2);
//	ll.print();
//	cout << "\n\t\tafter delete performed\n";
//	ll.deletenode(2);
//	ll.print();
//	return 0;
//}