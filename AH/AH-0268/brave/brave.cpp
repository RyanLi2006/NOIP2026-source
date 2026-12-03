#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=50005;
ll c,t,n,p,a[N],b[N],s[N],ss[N],aa[N],bb[N],bbb,y,j;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t){
    t--;
    cin>>n>>p;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++){cin>>b[i];s[b[i]]=1;}
    while(p){
    p--;
    int move=1;
    cin>>bbb>>y>>j;
    for(int i=1;i<=n;i++)ss[i]=s[i];
    while(j){
        j--;y+=move;
        if(ss[b[y]]){
        if(a[y]<=bbb){
        bbb+=a[y];ss[b[y]]--;
        }
        }
    }
    cout<<bbb;
    }
    cout<<endl;
    }
    return 0;
}
