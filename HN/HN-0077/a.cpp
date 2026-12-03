#include<bits/stdc++.h>
using namespace std;
// struct node
// {
//     int w;
//     bool operator <(const node &x)const
//     {
//         return w > x.w;
//     }
// };
// priority_queue<node>q;
int main()
{
    // int n;
    // cin >> n;
    // for(int i = 1;i <= n;i ++)
    // {
    //     node x;
    //     cin >> x.w;
    //     q.push(x);
    // }
    // for(int i = 1;i <= n;i ++)
    // {
    //     node x;
    //     x = q.top();
    //     q.pop();
    //     cout << x.w << endl;
    // }
    int a,b;
    cin >> a >> b;
    swap(a,b);
    cout << a << b;
    return 0;
}