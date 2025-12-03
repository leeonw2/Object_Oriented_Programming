//#include <iostream>
//using namespace std;
//
////합친 버전(교수님 버전)
//template <class T>
//class MyStack {
//    int tos;
//    T data[100];
//public:
//    MyStack() { tos = -1; }
//    void push(T element) {
//        if (tos == 99) return;
//        data[++tos] = element;
//    }
//    T pop() {
//        if (tos == -1)return 0;
//        return data[tos--];
//    }
//};
//
//int main() {
//    MyStack<int> iStack;    iStack.push(3);
//    cout << iStack.pop() << endl;
//
//    MyStack<double> dStack;     dStack.push(3.5);
//    cout << dStack.pop() << endl;
//}
//
//
//
//
//
////교재 버전 구현부/선언부 분리
//template <class T>
//class MyStack {
//    int tos;        // top of stack
//    T data[100];    // T 타입의 배열. 스택 크기는 100
//public:
//    MyStack();
//    void push(T element);   // T 타입 원소 element를 data[] 배열에 삽입
//    T pop();                // 스택의 top에 있는 데이터를 data[] 배열에서 리턴
//};
//
//template <class T>
//MyStack<T>::MyStack() {     // 생성자
//    tos = -1;               // 스택은 비어 있음
//}
//
//template <class T>
//void MyStack<T>::push(T element) {
//    if (tos == 99) {
//        cout << "stack full";
//        return;
//    }
//    tos++;
//    data[tos] = element;
//}
//
//template <class T>
//T MyStack<T>::pop() {
//    T retData;
//    if (tos == -1) {
//        cout << "stack empty";
//        return 0;   // 오류 표시
//    }
//    retData = data[tos--];
//    return retData;
//}

//int main() {
//
//    MyStack<int> iStack;        // int 만 저장할 수 있는 스택
//    iStack.push(3);
//    cout << iStack.pop() << endl;
//
//    MyStack<double> dStack;     // double 만 저장할 수 있는 스택
//    dStack.push(3.5);
//    cout << dStack.pop() << endl;
//
//    MyStack<char>* p = new MyStack<char>();  // char 만 저장할 수 있는 스택
//    p->push('a');
//    cout << p->pop() << endl;
//    delete p;
//}
