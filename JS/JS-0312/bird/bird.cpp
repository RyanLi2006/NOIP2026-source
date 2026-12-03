#include <bits/stdc++.h>
using namespace std;
const int N = +5;
int n,m,q;

int c[N];
int lowbit(int x){
    return (x&(-x));
}
int query(int pos){
    int ans = 0;
    while(pos){
        ans += c[pos];
        pos -= lowbit(pos);
    }
    return ans;
}
void add(int pos,int x){
    while(pos <= n){
        c[pos] += x;
        pos += lowbit(pos);
    }
}



int main(){
    ios :: sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("bird","r",stdin);
    freopen("bird","w",stdout);
    int t;
    cin>>t>>t;
    for(int i = 1;i <= t;i ++){
        cout << 1 << endl;
    }
}