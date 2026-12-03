#include<bits/stdc++.h>
using namespace std;

void solve(){
    long long a,b;
    cin >> a >> b;
    if(a>b){
       swap(a,b);
    }
    if(b%a==0){
        cout << b << '\n';
        return;
    }
    long long temp=b-a;
    if(temp==1){
        cout << a*b << '\n';
        return;
    }
    if(temp<=a){
        long long __cur=a/temp;
        if(a%temp==0){
            cout << a*b/__gcd(a,b) << '\n';
            return;
        }
        a=((a/temp)+1)*temp;
        b=((b/temp)+1)*temp;
        cout << a*b/__gcd(a,b) << '\n';
        return;
    }
    long long sq=sqrt(temp);
    priority_queue<long long> q;
    for(int i=1;i<=sq;i++){
        if(temp%i==0){
            q.push(i);
            q.push(temp/i);
        }

    }
    long long cur;
    while(!q.empty()){
        long long temp__=temp/q.top();
        if(temp__<=a){
            q.pop();
        }
        else{
            cur=q.top();
            break;
        }
    }
    b=b-a+temp/cur;
    a=temp/cur;
    cout << a*b/__gcd(a,b) << '\n';
    return;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    int c,t;
    cin >> c >> t;
    while(t--)solve();

    return 0;
}
