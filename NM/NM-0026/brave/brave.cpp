#include<bits/stdc++.h>
using namespace std;
const int N=100010;
typedef long long LL;
int a[N],x[N],n,q,c,t;
int find(int k){
    int L=0,R=n;
    while(L<=R){
        int mid=L+(R-L>>1);
        if(x[mid]<k)L=mid+1;
        else R=mid-1;
    }
    return L;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);//!!!!!
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=0;i<n;i++)cin>>a[i];
        for(int i=0;i<n;i++)cin>>x[i];
        while(q--){
            LL b,y,r;
            cin>>b>>y>>r;
            LL m=find(y),p=y;
            if(m>=n){
                cout<<b<<" ";
                continue;
            }
            LL i=m,flag=1,flag2=1,d=1;//flag is right,flag2 is left
            int ml=(m>0?i-1:i),mr=i;
            while(r>0){//current p is finished
                    if(d&&p==x[n-1])break;
                    if(!d&&p==x[0])break;
                if(flag||flag2){
                    if(d){
                        if((a[i]<=b)&&r-x[i]+p>=0)b+=a[i],r-=x[i]-p,p=x[i++],flag=flag=1;
                        else{
                            r-=2*(x[i]-p),d=0,flag=0,mr=i,i=ml;
                        }
                    }else{
                        if(a[i]<=b&&r-p+x[i]>=0)b+=a[i],r-=p-x[i],p=x[i--],flag2=flag=1;
                        else{
                            r-=2*(p-x[i]),d=1,flag2=0,ml=i,i=mr;
                        }
                    }
                }else{
                    break;
                }
                //cout<<"p is ||"<<p<<"|| ,";
                //cout<<"r is ||"<<r<<"|| ,";
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
}
