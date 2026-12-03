#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,p,ans,a[5010],P=1000000007;
set<int>s;
int qpow(int x,int y){
    int res=1;
    while(y){
        if(y&1)res=res*x%P;
        x=x*x%P,y>>=1;
    }
    return res;
}
signed main(){
    freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0),cin>>c>>t;
    while(t--){
        cin>>n>>p,s.clear(),ans=0;
        // 暴力枚举时间复杂度：(2^n^3)!^2 impossiblev
        for(int i=1;i<=n;i++)cin>>a[i];
        if(n==1)
            if(a[1]==0)
                s.insert(0), //[0]
                s.insert(1); //[1]
            else
                s.insert(1); //[1]
        else if(n==2)
            if(a[1]==0)
                if(a[2]==0)
                    s.insert(0), //[0,0]
                    s.insert(1), //[1,0]
                    s.insert(2), //[0,2]
                    s.insert(2), //[1,1]
                    s.insert(3), //[1,2]
                    s.insert(4); //[2,2]
                else
                    s.insert(2), //[0,2]
                    s.insert(2), //[1,1]
                    s.insert(3), //[1,2]
                    s.insert(4); //[2,2]
            else
                if(a[2]==0)
                    s.insert(1), //[1,0]
                    s.insert(2), //[1,1]
                    s.insert(3), //[1,2]
                    s.insert(4); //[2,2]
                else
                    s.insert(2), //[1,1]
                    s.insert(3), //[1,2]
                    s.insert(4); //[2,2]
        else if(n==3)
            if(a[1]==0)
                if(a[2]==0)
                    if(a[3]==0)
                        s.insert(0), //[0,0,0]
                        s.insert(1), //[1,0,0]
                        s.insert(2), //[1,1,0]
                        s.insert(3), //[1,1,1]
                        s.insert(3), //[1,2,0]
                        s.insert(5), //[1,2,2]
                        s.insert(4), //[1,0,3]
                        s.insert(5), //[1,1,3]
                        s.insert(7), //[1,3,3]
                        s.insert(2), //[0,2,0]
                        s.insert(4), //[2,2,0]
                        s.insert(4), //[0,2,2]
                        s.insert(6), //[2,2,2]
                        s.insert(5), //[0,2,3]
                        s.insert(7), //[2,2,3]
                        s.insert(8), //[2,3,3]
                        s.insert(3), //[0,0,3]
                        s.insert(6), //[0,3,3]
                        s.insert(9); //[3,3,3]
                    else
                        s.insert(3), //[1,1,1]
                        s.insert(5), //[1,2,2]
                        s.insert(4), //[1,0,3]
                        s.insert(5), //[1,1,3]
                        s.insert(7), //[1,3,3]
                        s.insert(4), //[0,2,2]
                        s.insert(6), //[2,2,2]
                        s.insert(5), //[0,2,3]
                        s.insert(7), //[2,2,3]
                        s.insert(8), //[2,3,3]
                        s.insert(3), //[0,0,3]
                        s.insert(6), //[0,3,3]
                        s.insert(9); //[3,3,3]
                else
                    if(a[3]==0)
                        s.insert(2), //[1,1,0]
                        s.insert(3), //[1,1,1]
                        s.insert(3), //[1,2,0]
                        s.insert(5), //[1,2,2]
                        s.insert(5), //[1,1,3]
                        s.insert(7), //[1,3,3]
                        s.insert(2), //[0,2,0]
                        s.insert(4), //[2,2,0]
                        s.insert(4), //[0,2,2]
                        s.insert(6), //[2,2,2]
                        s.insert(5), //[0,2,3]
                        s.insert(7), //[2,2,3]
                        s.insert(8), //[2,3,3]
                        s.insert(6), //[0,3,3]
                        s.insert(9); //[3,3,3]
                    else
                        s.insert(3), //[1,1,1]
                        s.insert(5), //[1,2,2]
                        s.insert(5), //[1,1,3]
                        s.insert(7), //[1,3,3]
                        s.insert(4), //[0,2,2]
                        s.insert(6), //[2,2,2]
                        s.insert(5), //[0,2,3]
                        s.insert(7), //[2,2,3]
                        s.insert(8), //[2,3,3]
                        s.insert(6), //[0,3,3]
                        s.insert(9); //[3,3,3]
            else
                if(a[2]==0)
                    if(a[3]==0)
                        s.insert(1), //[1,0,0]
                        s.insert(2), //[1,1,0]
                        s.insert(3), //[1,1,1]
                        s.insert(3), //[1,2,0]
                        s.insert(5), //[1,2,2]
                        s.insert(4), //[1,0,3]
                        s.insert(5), //[1,1,3]
                        s.insert(7), //[1,3,3]
                        s.insert(4), //[2,2,0]
                        s.insert(6), //[2,2,2]
                        s.insert(7), //[2,2,3]
                        s.insert(8), //[2,3,3]
                        s.insert(9); //[3,3,3]
                    else
                        s.insert(3), //[1,1,1]
                        s.insert(5), //[1,2,2]
                        s.insert(4), //[1,0,3]
                        s.insert(5), //[1,1,3]
                        s.insert(7), //[1,3,3]
                        s.insert(6), //[2,2,2]
                        s.insert(7), //[2,2,3]
                        s.insert(8), //[2,3,3]
                        s.insert(9); //[3,3,3]
                else
                    if(a[3]==0)
                        s.insert(2), //[1,1,0]
                        s.insert(3), //[1,1,1]
                        s.insert(3), //[1,2,0]
                        s.insert(5), //[1,2,2]
                        s.insert(5), //[1,1,3]
                        s.insert(7), //[1,3,3]
                        s.insert(4), //[2,2,0]
                        s.insert(6), //[2,2,2]
                        s.insert(7), //[2,2,3]
                        s.insert(8), //[2,3,3]
                        s.insert(9); //[3,3,3]
                    else
                        s.insert(3), //[1,1,1]
                        s.insert(5), //[1,2,2]
                        s.insert(5), //[1,1,3]
                        s.insert(7), //[1,3,3]
                        s.insert(6), //[2,2,2]
                        s.insert(7), //[2,2,3]
                        s.insert(8), //[2,3,3]
                        s.insert(9); //[3,3,3]
        for(auto i:s)ans+=qpow(p,i);
        cout<<ans<<"\n";
    }
}