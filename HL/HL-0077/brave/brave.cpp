#include <bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int a[N],x[N];
int check(long long y,int n){
    int l=1,r=n,mid=0;
    while(l<r){
        mid=(l+r)>>1;
        if(x[mid]>=y) r=mid;
        else l=mid+1;
    }
    return l;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        memset(a,0,sizeof(a));
        memset(x,0,sizeof(x));
        int n,q,xmx=-0x3f3f3f;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
            xmx=max(xmx,x[i]);
        }
        for(int k=1;k<=q;k++){
            long long b,y,r;
            cin>>b>>y>>r;
            if(y>xmx){
                cout<<b<<" ";
                continue;
            }
            bool flag=1;
            int first=0,second=0;
            int pos=check(y,n);//pos>=y
            //cout<<pos<<endl;
            for(long long i=0;i<=r;){
                long long sub=abs(y-x[pos]);
                i+=sub;
                if(i>r) break;
                if(flag==1) y+=sub;
                else y-=sub;
                //cout<<y<<endl;
                if(b>=a[pos]&&a[pos]!=0){
                    b+=a[pos];
                    a[pos]=0;
                    if(flag==1) pos++;
                    else pos--;
                }
                if(b<a[pos]&&a[pos]!=0){
                    if(flag==1){
                        flag=0;
                        if(first==pos) break;
                        first=pos;
                    }
                    else{
                        flag=1;
                        second=pos;
                    }
                    if(flag==1) pos++;
                    else pos--;
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
