#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int c,T,n,q;
struct node{
    long long x,atk;
}s[N];
int main(){
    ios::sync_with_stdio();
    cin.tie();cout.tie();
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>s[i].atk;
        for(int i=1;i<=n;i++)cin>>s[i].x;
        while(q--){
            int f=1,sum=0;
            long long b,y,t,l=1,r=n,yl,yr;
            cin>>b>>y>>t;
            if(y>s[n].x){
                cout<<b<<" ";
                continue;
            }
            while(l<r&&r<=n){
                long long mid=l+r>>1;
                if(s[mid].x>y)r=mid;
                else if(s[mid].x<y)l=mid+1;
                else if(s[mid].x==y)l=r=mid;
            }
            yr=r;yl=l-1;
            int en;
            for(int i=yr;;i=i+f){
                if(sum==2||abs(s[i].x-y)>t){
                    cout<<b<<" ";
                    break;
                }
                if(s[i].atk<=b){
                    b+=s[i].atk;
                    if((i>=n&&f==1)||(i<=1&&f==-1)){
                        cout<<b<<" ";
                        break;
                    }
                }else{
                    sum++;
                    if(sum==1){
                        t=t-(s[i].x-y);
                        f=-f;
                        en=i;
                        i=yl+1;
                        y=s[en].x;
                    }else if(sum==2&&b>=s[en].atk&&t>=abs(s[i].x-s[en].x)*2){
                        b+=s[en].atk;
                        t=t-abs(s[i].x-s[en].x);
                        swap(i,en);
                        sum--;
                        f=-f;
                        y=s[en].x;
                    }
                }
            }
        }
        cout<<"\n";
    }
    return 0;
}
