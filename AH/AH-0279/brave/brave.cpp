#include <iostream>
#include <cstdio>
#include <cstring>
#define MAXN 600005
using namespace std;
typedef long long ll;
int C,T,n,q;
ll a[MAXN];
ll Y,x[MAXN];
ll B,R;
bool book[MAXN];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            memset(book,false,sizeof(book));
            cin>>B>>Y>>R;
            int l,r;
            x[0]=-1e10,x[n+1]=1e10;
            for(int i=1;i<=n+1;i++){
                if(x[i-1]<Y&&Y<x[i]){
                    l=i-1,r=i;
                    break;
                }
            }
            int dir=1,cnt=0;
            ll pos=Y;//1 for right & 0 for left
            while(R){
                if(dir==1){
                    if(R-abs(pos-x[r])<0) break;
                    R-=abs(pos-x[r]);
                    pos=x[r];
                    if(B>=a[r]){
                        cnt++;
                        B+=a[r];
                        book[r]=true;
                        while(r<=n&&book[r]) r++;
                        if(r>n) break;
                    }else{
                        dir=0;
                    }
                }else{
                    if(R-abs(pos-x[l])<0) break;
                    R-=abs(pos-x[l]);
                    pos=x[l];
                    if(B>=a[l]){
                        cnt++;
                        B+=a[l];
                        book[l]=true;
                        while(l>=1&&book[l]) l--;
                        if(l<1) break;
                    }else{
                        dir=1;
                    }
                }
                if(cnt>=n) break;
                if(B<a[l]&&B<a[r]) break;
            }
            cout<<B<<" ";
        }
        cout<<endl;
    }
    return 0;
}
