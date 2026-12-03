//A,C mao si ke zuo
//D... wo bu zhi dao
#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,n,q;
bool flag[500010];
ll a[500010],id[500010],ans_c[500010];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    if(c>=1&&c<=6&&c!=3){//A
        for(int ii=1;ii<=t;ii++){
            cin>>n>>q;
            for(int i=1;i<=n;i++){
                cin>>a[i];
            }
            for(int i=1;i<=n;i++){
                cin>>id[i];
            }
            // if(ii==8204){
            //     cout<<n<<' '<<q<<"\n";
            //     for(int i=1;i<=n;i++){
            //         cout<<a[i]<<' ';
            //     }
            //     cout<<"\n";
            //     for(int i=1;i<=n;i++){
            //         cout<<id[i]<<' ';
            //     }
            //     cout<<"\n";
            // }
            for(int i=1;i<=q;i++){
                for(int j=1;j<=n;j++){
                    flag[j]=false;
                }
                ll b,y,r,flag1=1,cnt;
                cin>>b>>y>>r;
                //if(ii==8204) cout<<"\n"<<b<<' '<<y<<' '<<r<<"\n";
                cnt=lower_bound(id+1,id+n+1,y)-id;
                for(int j=1;j<=r;j++){
                    if(cnt<1||cnt>n) break;
                    y+=flag1;
                    if(y==id[cnt]){
                        if(b>=a[cnt]){
                            if(!flag[cnt]){
                                b+=a[cnt];
                                flag[cnt]=true;
                            }
                            cnt+=flag1;
                        }else{
                            flag1*=-1;
                            cnt+=flag1;
                        }
                    }
                }
                cout<<b<<' ';
            }
            cout<<"\n";
            //if(ii==8204) return 0;
        }
    }else if(c>=15&&c<=17){//C
        for(int ii=1;ii<=t;ii++){
            cin>>n>>q;
            for(int i=1;i<=n;i++){
                cin>>a[i];
            }
            for(int i=1;i<=n;i++){
                cin>>id[i];
            }
            for(int i=1;i<=n;i++){
                ans_c[i]=max((ll)ans_c[i-1],a[i]-a[i-1]);
                a[i]+=a[i-1];
            }
            for(int i=1;i<=q;i++){
                ll b,y,r;
                cin>>b>>y>>r;
                int ans1=upper_bound(ans_c+1,ans_c+n+1,b)-ans_c-1;
                int ans2=upper_bound(id+1,id+n+1,y+r)-id-1;
                cout<<a[min(ans1,ans2)]+b<<' ';
            }
            cout<<"\n";
        }
    }
    return 0;
}