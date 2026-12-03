#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mxn=5e5+10;
int c;
int n,q;
int x[mxn],a[mxn];
//int left,right;
//int presum[mxn];
void init(void ){
    return;
}
bool item=0;
inline void solve()
{
    //clear
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>x[i];
 //   for(int i=1;i<=n;i++)presum[i]=presum[i-1]+x[i];
    while(q--)
    {
        int b,y,r;
        cin>>b>>y>>r;
        init();
        if(y>x[n]){
            cout<<b<<" ";
            continue;
        }
        int id=upper_bound(x+1,x+1+n,y)-x;
        int left=id;
        int right=id;
        int step=1;
        int i=id;
        item=true;
        while(r>0){
            if(i<=0 or i>n)break;
            if(a[i]<=b){
                b+=a[i];
                if(i==n and step==1){
                    break;
                }
                else if(i==1 and step==-1){
                    break;
                }
                if(step==1)right++;
                else left++;
                i+=step;
                r=r-(x[i]-x[i-step]);
                item=true;
            }else{
                if(item==false){
                    break;
                }
                if(step==1){
                   i=left-1;
                }else i=right+1;
                r=r-(x[right+1]-x[left-1]);
                step*=-1;
                item=false;
            }
        }
        cout<<b<<" ";
    }
    cout<<'\n';
    return;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int T=1;
    cin>>c>>T;
    while(T--)solve();
    return 0;
}

