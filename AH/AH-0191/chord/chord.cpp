#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--){
        int a,b,maxx;
        cin>>a>>b;
        maxx=a*b/__gcd(a,b);
        if(a>b)swap(a,b);
        int dis = b-a;
        if(dis == 0){cout<<a<<endl;continue;}
        if(dis<a){
            int cnt2=1e18+11,nans=1e18+111;
            for(int i = 1;i*i<=dis;i++){
                if(dis%i==0&&i!=1){
                    cnt2=i;
                    int temp = a/cnt2;
                    if(a%cnt2!=0)temp++;
                    int nna=cnt2*temp;
                    b += nna-a;
//                    cout<<temp<<' '<<nna<<' '<<b<<endl;
//                    cout<<nna*b/__gcd(nna,b);
                    nans=min(nans,nna*b/__gcd(nna,b));
                }
                if(dis%i==0&&dis/i!=1){
                    cnt2=dis/i;
                    int temp = a/cnt2;
                    if(a%cnt2!=0)temp++;
                    int nna=cnt2*temp;
                    b += nna-a;
//                    cout<<temp<<' '<<nna<<' '<<b<<endl;
//                    cout<<nna*b/__gcd(nna,b);
                    nans=min(nans,nna*b/__gcd(nna,b));
                }
            }
/*            int temp = a/cnt2;
            if(a%cnt2!=0)temp++;
            int nna=cnt2*temp;
            b += nna-a;
            cout<<temp<<' '<<nna<<' '<<b<<endl;
            cout<<nna*b/__gcd(nna,b);*/
            cout<<min(maxx,nans)<<endl;
            continue;
        }
        int cnt=1e18+11;
        for(int i = 1;i*i<=dis;i++){
            if(dis%i==0&&i>=a)cnt=min(cnt,i);
            if(dis%i==0&&dis/i>=a)cnt=min(cnt,dis/i);
        }
        if(cnt==1e18+11)cnt=dis;
        int na = cnt;
        b+=na-a;
//        cout<<a<<' '<<b<<' '<<dis<<' '<<na<<endl;
        cout<<min(maxx,b)<<endl;
    }
    return 0;
}

