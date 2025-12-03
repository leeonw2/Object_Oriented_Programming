//#include <iostream>
//#include <vector>
//using namespace std;
////걍 교수님이  일단 쓰고 보래
//void print_vector(const vector<int>& v) {
//	for (int i = 0; i < v.size(); i++) cout << v[i] << " ";
//}

//int main() {
//	vector<int> v;
//	for (int i = 1; i <= 20; i++) v.push_back(i / 2);
//	print_vector(v);
//
//	cout << "삭제하려는 값 :";
//	int n; cin >> n;
//
//	vector<int>::iterator it = v.begin();
//	while (it != v.end()) {
//		if (*it == n) it = v.erase(it);
//		else it++;
//	}
//	print_vector(v);
//
//	cout << "삽입 위치 (예: 0 첫번째 원소 앞," << v.size() << "제일 뒤) :";
//	int i; cin >> i;
//	cout << "삽입하려는 값:";
//	cin >> n;
//	v.insert(v.begin() + i, n);
//	print_vector(v);
//
//	cout << "삭제 위치 (예: 0 첫번째 원소, " << v.size() - 1 << "마지막 원소) :";
//	cin >> i;
//	v.erase(v.begin() + i);
//	print_vector(v);
//
//	cout << "삭제 범위 시작 (예: 0 첫번째 원소, " << v.size() - 1 << "마지막 원소) :";
//	cin >> i;
//	cout << "삭제 범위 끝 (예: " << i + 1 << "시작 원소 하나만 삭제"<<v.size()<<"마지막 원소까지";
//	int j; cin >> j;
//	v.erase(v.begin() + i, v.begin() + j);
//	print_vector(v);
//}