//#include<iostream>
//using namespace std;
//int countvowels(string sen,int size, int count = 0) {
//	if (size == 0) {
//		return count;
//	}
//	if (sen[size-1] == 'a' || sen[size - 1]== 'e' || sen[size - 1]=='i' ||
//		sen[size - 1] == 'o' || sen[size - 1]== 'u'||
//		sen[size - 1] == 'A' || sen[size - 1] == 'E' || sen[size - 1] == 'I' ||
//		sen[size - 1] == 'O' || sen[size - 1] == 'U'){
//		count++;
//	}
//
//	return countvowels(sen, size - 1, count);
//}
//int main() {
//	string sen = "hello, this is the recursive code of linked list!";
//	cout << "sentence contains= " << countvowels(sen,sen.length()) <<  "vowels"<< endl;
//	return 0;
//}