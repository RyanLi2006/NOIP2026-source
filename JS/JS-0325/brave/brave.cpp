#include<bits/stdc++.h>
using namespace std;
long long c,_;
long long n,q;
long long x[500005],a[500005];
long long t,b,y;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>_;
    while(_--){
        cin>>n>>q;
        for (int i=1;i<=n;i++) a[i]=x[i]=0;
        for (int i=1;i<=n;i++) cin>>a[i];
        for (int i=1;i<=n;i++) cin>>x[i];
        while (q--){
            cin>>b>>y;
            cin>>t;
            long long start=upper_bound(x+1,x+n+1,y)-x;
            //cout<<"st"<<start<<' '<<b<<endl;
            long long L=start-1,R=start,flag=0,flag2=0;
            long long last=0;
            //if (t<=1000){
                while (1){
                    if (R>n) break;
                    //cout<<t<<' '<<x[R]<<' '<<y<<endl;
                    if (!flag){
                        if (last!=1) t-=(x[R]-y),last=1;
                        else if (flag2) t-=(x[R]-x[L]);
                        else t-=(x[R]-x[R-1]);
                        if (t<0) break;
                        if (b>=a[R]) b+=a[R],flag2=0,R++;
                        else flag=1,flag2++,start=0;
                        if ((L<=0 && start!=1) || R>n) break;
                    }
                    else{
                        if (flag2) t-=(x[R]-x[L]);
                        else t-=(x[L+1]-x[L]);
                        if (t<0) break;
                        if (b>=a[L]) b+=a[L],flag2=0,L--;
                        else flag=0,flag2++;
                        if ((L<=0 && start!=1) || R>n) break;
                    }
                    if (flag2>=2) break;
                    //cout<<"test1 "<<x[R]<<' '<<y<<endl;
                    //cout<<"test2 "<<t<<' '<<b<<endl;
                }
                cout<<b<<' ';
                b=0;
            //}
        }
        cout<<"\n";
    }
    return 0;
}
//I have got a SSS+ in this song in maimaiDX
//but I can't AC T2

//27 27 27 27 28 29
