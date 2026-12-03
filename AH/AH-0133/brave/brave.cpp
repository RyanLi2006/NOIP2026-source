#include<bits/stdc++.h>
using namespace std;
int a[5][500005];
#define int long long
int c,t;
int n,q;
int b,y,r;
int l,rr;
bool flag;
int cnt1;
int st;
signed main(){
    ios::sync_with_stdio(0),cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[1][i];
        for(int i=1;i<=n;i++){
            cin>>a[2][i];
            a[3][i]=1;
        }st=lower_bound(a[2]+1,a[2]+n+1,y)-a[2];
        while(q--){

            flag=1;
            cnt1=0;
            cin>>b>>y>>r;
            rr=st;
            l=st-1;//cout<<b<<' '<<y<<' '<<r<<' '<<st<<endl;
            bool fla=1;
            while(fla){
                if(st>a[2][n]||st<a[2][0])break;
                if(a[3][st]==0)continue;
                fla=0;
                //if(flag)cout<<'t';
                if(a[2][st]-y<=r&&flag){
                    fla=1;
                    r-=a[2][st]-y;
                    y=a[2][st];
                    //cout<<'e'<<a[1][st]<<endl;
                    if(b>=a[1][st]){
                        b+=a[1][st];
                        a[3][st]=0;
                        cnt1=0;
                        if(a[3][st+1])st++;
                    }else{
                        //cout<<'n';
                        flag=0;
                        cnt1++;
                        rr=st;
                        st=l;
                    }
                }
                else if(y-a[2][st]<=r&&flag==0){
                    fla=1;
                    r-=y-a[2][st];
                    y=a[2][st];
                    if(b>=a[1][st]){
                        b+=a[1][st];
                        a[3][st]=0;
                        cnt1=0;
                        if(a[3][st-1])st--;
                    }else{
                        flag=0;
                        cnt1++;
                        l=st;
                        st=rr;
                    }
                }if(cnt1==2||fla==false){
                    break;
                }//cout<<b<<' '<<y<<' '<<r<<' '<<st<<endl;
            }cout<<b<<endl;

        }
    }
    return 0;
}
