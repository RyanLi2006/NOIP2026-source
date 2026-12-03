#include<iostream>
#include<cstdio>
#include<vector>
#include<cmath>
#include<limits.h>
#include<algorithm>
using namespace std;
#define LL long long
int c,t;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    cin>>c>>t;
    while(t--){
        int an[500005],xn[500005];
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>an[i];
        }
        for(int i=1;i<=n;i++){
            cin>>xn[i];
        }
        while(q--){
            vector<int> a,x;
            for(int i=1;i<=n;i++)a.push_back(an[i]);
            for(int i=1;i<=n;i++)x.push_back(xn[i]);
            LL b,y,dir=1,r,ans=0;
            cin>>b>>y>>r;
            ans=b;
            for(int i=1;;i++){
                int right=lower_bound(x.begin(),x.end(),y)-x.begin(),left;
                if(right>=x.size()||right<0){right=-1,left=x.size()-1;}
                else if(right==0){left=-1;}
                else left=right-1;
                if((dir==1&&right==-1)||(dir==-1&&left==-1)){
                    ans=b;
                    break;
                }
                if(a[left]>b&&a[right]>b){
                    ans=b;
                    break;
                }
                int k=(dir==1)?right:left;
                long long dis=abs(x[k]-y);
                //cout<<y<<' '<<x[left]<<' '<<x[right]<<' '<<r<<' '<<ans<<' '<<k<<'\n';
                r-=dis;
                if(r<0){
                    ans=b;
                    break;
                }
                y=x[k];
                if(b>=a[k]){
                    b+=a[k];
                    x.erase(x.begin()+k,x.begin()+k+1);
                    a.erase(a.begin()+k,a.begin()+k+1);
                }
                else {
                    if(dir==1)dir=-1;
                    else dir=1;
                }
            }
            cout<<ans<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
