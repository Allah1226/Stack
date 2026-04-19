#ifndef STACK_H 
#define STACK_H

class Stack
{
private:
    int * m_pSt;
    int m_size;
    int m_index;
    void resize();
public:
    Stack(int size=10);
    Stack(const Stack& other);
    Stack& operator=(const Stack& other);  
    ~Stack();
    void push(int elem);
    int pop();
    void multiPop(int N);
    bool isEmpty()const;
    void show() const;
};


#endif