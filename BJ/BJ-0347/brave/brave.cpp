#include <bits/stdc++.h>
using namespace std;
int c,t,n,q,a[600005],x[600005];
long long tim,y,atk;
void boom(){
    exit(0);
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
        cin>>atk>>y>>tim;

        int r=upper_bound(x+1,x+1+n,y)-x;
        int l=r-1;
        int loc=y,cnt=0;
        bool f=1;
        // cout<<1<<endl;
        // cout<<x[l]<<' '<<y<<' '<<x[r]<<endl;
        // continue;
        while((r!=n+1&&l!=0)||(l==0&&f==1)||(r==n+1&&f==0)){
            if(f){//往右走
                if(x[r]-loc>tim) break;//超时
                tim-=(x[r]-loc);
                if(a[r]>atk){//打不过
                    loc=x[r];
                    f=0;
                    cnt++;
                }
                else{//打过
                    atk+=a[r];
                    loc=x[r];
                    r++;
                    cnt=0;
                }
                
            }
            else{//左
                if(loc-x[l]>tim) break;//超时
                tim-=loc-x[l];
                if(a[l]>atk){
                    f=1;//打不过
                    loc=x[l];
                    cnt++;
                }
                else{//打过
                    atk+=a[l];
                    loc=x[l];
                    l--;
                    cnt=0;
                }
                
            }
            if(cnt>=2) break;

        }
        cout<<atk<<' ';
        }
        cout<<endl;
    }
    return 0;
}