//#include<iostream>
//using namespace std;
//bool binarysearch(int* arr, int start,int end, int tar) {
//	if (start > end) {
//		return false;
//	}
//	int mid = start + (end - start) / 2;
//	if (arr[mid] == tar) {
//		return true;
//	}
//	else if (arr[mid] > tar) {
//		return binarysearch(arr, start,mid-1,tar);
//	}
//	else {
//		return binarysearch(arr,mid+1,end, tar);
//	}
//	
//}
//int main() {
//	const int  size = 10;
//	int arr[size] = {1,2,3,4,5,2,1,7,4,2};
//	int tar;
//	cout << "enter target= ";
//	cin >> tar;
//	int start = 0;
//	int end = size - 1;
//	bool res = binarysearch(arr, start,end,tar);
//	if (res) {
//		cout << "number is found in the array= " << tar << endl;
//	}
//	else {
//		cout << "element not found in the list!";
//
//	}
//	return 0;
//}