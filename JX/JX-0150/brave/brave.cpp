#include<bits/stdc++.h>
using namespace std;
long long c,T,b,y,r,ans,n,q;
struct node{
    int g,x;
}a[10000000];
void work(long long b,long long y,long long r){
    int lst=0,nxt=0;
    ans=b;
    int j;
    for(j=1;j<=n;j++){
        if(y<a[j].x)break;
    }
    if(j>n)return;
    int fx=1;
    if((r-abs(a[j].x-y))<0)return;
    else if(a[j].g<=ans)r-=abs(a[j].x-y),nxt=j+1,ans+=a[j].g;
    else r-=abs(a[j].x-y),nxt=j,fx=-1;
    lst=j-1;
    int dq=j;
    int coun=0;
    while(r>0){
        if(fx>0){
            r-=abs(a[nxt].x-a[dq].x);
            if(r<0)return;
            if(ans>=a[nxt].g)ans+=a[nxt].g,nxt++,dq=nxt,coun=0;
            else fx=-1,dq=nxt,coun++;
        }
        else if(fx<0){
            r-=abs(a[dq].x-a[lst].x);
            if(r<0)return;
            if(ans>=a[lst].g)ans+=a[lst].g,lst--,dq=lst,coun=0;
            else fx=1,dq=lst,coun++;
        }
        if(lst<1&&fx==-1)return;
        if(nxt>n&&fx==1)return;
        if(coun>2)return;
    }
    return;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i].g;
        }
        for(int i=1;i<=n;i++){
            cin>>a[i].x;
        }
        for(int i=1;i<=q;i++){
            cin>>b>>y>>r;
            work(b,y,r);
            cout<<ans<<" ";
        }
        cout<<endl;
    }
    return 0;
}
