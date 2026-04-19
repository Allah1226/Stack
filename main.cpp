#include <iostream>
#include <cstring>
#include <cmath>
#include "stack.h"
using namespace std;

int main()
{
    int num = 1.2;
	cout << "branch - " << num << endl;
    cout << "Git hello \n";
    Stack st(4);
    int arr[]={10, 32, -6, 22, -34, 9};
    for(int i=0; i<6; i++)
    {
        st.push(arr[i]);
    }
    st.show();
    for(int i=0; i<10; i++)
    {
         if(!st.isEmpty()) arr[i] = st.pop();
    }
    for(int i=0; i<6; i++)
    {
        st.push(arr[i]);
    }
    st.show();
    st.multiPop(13);
    return 0;
}