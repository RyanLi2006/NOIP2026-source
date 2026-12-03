// 感觉 t1 假的概率很大啊。不管了/wul
// only 2.5 hours left
// 暴力完成。考虑优化这个做法。
// 能不能倍增（？
// 哦好像不行。。。
#include<bits/stdc++.h>
#include<bits/extc++.h>
#define ll long long
#define mod 998244353
#define abs(x) ((x)<0?(-(x)):(x))
using namespace std;
int n,q;
int a[500005],x[500005];
bool die[500005];
void solve(int test_case){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    while(q--){
        ll b,y,r;
        cin>>b>>y>>r;
        for(int i=1;i<=n;i++) die[i]=0;
        int pos=lower_bound(x+1,x+1+n,y)-x,type=1;
        r-=x[pos]-y;
        int lasti=pos;
        int lpos=pos,rpos=pos,repeat=0;
        int oldlpos=pos,oldrpos=pos;
        for(int i=pos;i&&i<=n;i+=type){
            r-=abs(x[i]-x[lasti]);
//            cout<<i<<' '<<lasti<<' '<<r<<'\n';
            if(repeat>=5||r<0){
                break;
            }
            if(die[i]){
                lasti=i;
                continue;
            }
            if(b<a[i]){
                type=-type;
            }else{
                b+=a[i];
                die[i]=1;
            }
            oldlpos=lpos,oldrpos=rpos;
            lpos=min(lpos,i);rpos=max(rpos,i);
            if(oldlpos==lpos&&oldrpos==rpos) repeat++;
            lasti=i;
        }
//        cout<<"at the end: "<<b<<'\n';
        cout<<b<<' ';
    }
    cout<<'\n';
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--) solve(c);
    return 0;
}
// 眼睛 内的心 上的人 飘的云
// 眼睛 内的心 情的人 飘的云
