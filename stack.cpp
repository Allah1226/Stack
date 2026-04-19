#include "stack.h"
#include <iostream>
#include <cmath>
#include <cstring>
using namespace std;

Stack::Stack(int size) : m_index(0), m_size(abs(size))
{
    if (m_size == 0) m_pSt = nullptr;
    else m_pSt = new int[m_size];
}

Stack::Stack(const Stack& other) 
: m_index(other.m_index), 
m_size(other.m_size), m_pSt(nullptr)
{
    if(other.m_pSt != nullptr)
    {
       m_pSt = new int[m_size];
       memcpy(m_pSt, other.m_pSt, sizeof(int)*m_size);
    }
    else m_pSt = nullptr;
}

Stack& Stack::operator=(const Stack& other)
{
    if(this != &other)
    {       
        delete[] m_pSt;
        m_index = other.m_index;
        m_size = other.m_size;
        if (other.m_pSt != nullptr){
            m_pSt = new int[m_size];
            memcpy(m_pSt, other.m_pSt, sizeof(int) * m_size);} 
        else m_pSt = nullptr;
    }
    return *this;
}

Stack::~Stack()
{delete[] m_pSt;}

void Stack::resize()
{
    int * pNew;
    int size = (m_size == 0 ) ? 2 : 2 * m_size;
    pNew= new int[size];
    for(int i=0; i<size; i++)
    {
        if (m_pSt != nullptr && i < m_size) pNew[i] = m_pSt[i];
        else pNew[i] = 0;
    }
    delete[] m_pSt;
    m_size=size;
    m_pSt=pNew;
}

void Stack::push(int elem)
{if(m_pSt == nullptr || m_index>=m_size) this->resize();
m_pSt[m_index] = elem;
m_index++;}

bool Stack::isEmpty()const
{return (m_index==0);}
int Stack::pop()

{if(m_pSt == nullptr || isEmpty()) return 0;
else
{m_index--;
return m_pSt[m_index];}}

void Stack::multiPop(int N)
{if (N >= m_index) m_index = 0; 
else m_index -= N;}

void Stack::show() const
{
    if(m_index==0){return;}
    for(int i=0; i<m_index; i++)
    {cout<<m_pSt[i] <<(i == m_index - 1 ? "" : " ");}
    cout<<endl;
}