#include<bits/stdc++.h>
using namespace std;
struct t1{
    int a,x;
    friend bool operator<(const t1&a,const t1&b){
        return a.x<b.x;
    }
    friend bool operator==(const t1&a,const t1&b){
        return a.x==b.x;
    }
}t[20];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    random_device rd;
    mt19937 getrd(rd());
    cout<<"10 1\n";
    int n=getrd()%10+1;
    int q=getrd()%10+1;
    for(int i=1;i<=n;++i){
        t[i].a=getrd()%30+1;
        t[i].x=((int)getrd()%101-50)*2;
    }
    sort(t+1,t+n+1);
    n=unique(t+1,t+n+1)-t-1;
    cout<<n<<' '<<q<<'\n';
    for(int i=1;i<=n;++i){
        cout<<t[i].a<<' ';
    }
    cout<<'\n';
    for(int i=1;i<=n;++i){
        cout<<t[i].x<<' ';
    }
    cout<<'\n';
    for(int i=1;i<=q;++i){
        cout<<getrd()%30+1<<' '<<((int)getrd()%101-50)*2-1<<' '<<getrd()%500+1<<'\n';
    }
    return 0;
}