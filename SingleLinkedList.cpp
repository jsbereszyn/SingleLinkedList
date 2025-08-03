#include<iostream>

struct Node{
  int data;
  Node* next;
  Node(int val):data(val),next(nullptr){
  }
};

class SingleLinkedList{
private:
  Node* head;
public:
  SingleLinkedList():head(nullptr){}

  //插入到链表头部
  void insertFront(int val){
    Node* newNode = new Node(val);
    newNode->next = head;
    head = newNode;
  }
  //插入到链表尾部
  void insertBack(int val){
    Node* newNode = new Node(val);
    if(!head){
      head = newNode;
      return;
    }
    Node* cur = head;
    while(cur->next){
      cur = cur->next;
    }
    cur->next = newNode;
  }
  //删除指定值的节点
  void deleteValue(int val){
    Node* cur = head;
    Node* prev = nullptr;
    while(cur){
      if(cur->data == val){
        if(prev){
          prev->next = cur->next;
        }
        else {
          head = cur ->next;
        }
        delete cur;
        return;
      }
      prev = cur;
      cur=cur->next;
    }
  }
  //查找结点
  Node* find(int val){
    Node* cur = head;
    while(cur){
      if(cur->data == val){
        return cur;
      }
      cur = cur->next;
    }
    return nullptr;
  }
  //打印链表
  void print(){
    Node* cur = head;
    while(cur){
      std::cout<<cur->data <<" ";
      cur= cur->next;
    }
    std::cout<<std::endl;
  }
  //反转链表
  void reverse(){
    Node* prev = nullptr;
    Node* cur = head;
    while(cur){
      Node* nextNode = cur->next; //保存下一个节点
      cur->next = prev; //当前节点指向前一个节点
      prev = cur; //前移 prev
      cur = nextNode; //前移 cur
    }
    head = prev;
  }
  //析构函数，释放内存
  ~SingleLinkedList(){
    Node* cur = head;
    while(cur){
      Node* temp = cur;
      cur = cur ->next;
      delete temp;
    }
  }
};

//示例用法
int main(){
  SingleLinkedList list;
  list.insertBack(1);
  list.insertBack(2);
  list.insertFront(0);
  list.print(); // 输出: 0 1 2

  list.reverse();
  list.print(); //输出 2 1 0

  list.deleteValue(1);
  list.print(); // 输出: 0 2

  if(list.find(2))
    std::cout<<"Found 2"<< std::endl;
  else
    std::cout<<"Not Found 2"<< std::endl;

  return 0;
}
