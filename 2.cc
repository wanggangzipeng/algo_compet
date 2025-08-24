#include<iostream>
#include<vector>
#include<algorithm>
using  namespace std;
int main(int argc, char const *argv[])
{
    /* code */
    vector<int> abc(100,0);
    for (auto &&i : abc)
    {
        cout<<i<<endl;
    }
    
    return 0;
}
