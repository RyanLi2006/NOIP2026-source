#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int gcd(int u,int v){
    if(v==0) return u;
    else return gcd(v,u%v);
}
bool pr[100005];
vector<int> p;


signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    p.push_back(2);
    for(int i=2;i<=100001;i++){
        pr[i]=1;
    }

    for(int i=2;i<=100001;i++){
        if(pr[i]==1 && i!=2)  p.push_back(i);
        for(int j=0;j<p.size();j++){
            if(i*p[j]>100001) break;
            pr[i*p[j]]=0;
            //cout<<i<< ' '<<p[j]<<endl;
        }
    }
    while(t--){
        int x,y,a,b;
        cin>>x>>y;
        a=max(x,y);b=min(x,y);
        if(x==y+1 || y==x+1){
            cout<<x*y<<endl;
            //cout<<"?1";
            continue;
        }
        else if(x==y){
            cout<<x<<endl;
            //cout<<"?2";
            continue;
        }
        else if(a%b==0){
            cout<<max(a,b)<<endl;
            //cout<<"?3";
            continue;
        }

        //cout<<a<<' '<<b<<endl;
        //int f=a%(a-b);
        //int d=(a-b)%f;
        //cout<<f<<' '<<d<<' ';
        //cout<<(a+d)*(b+d)/gcd(a+d,b+d)<<endl;
        int d=a-b;
        if(a-b>=b){
            int mx=a-b;
            for(int i=0;i<p.size();i++){
                int v=p[i];
                if(d%v==0){
                    if(d/v<b) break;
                    mx=d/v;
                }
            }
            int dt=mx-b;
            cout<<(a+dt)*(b+dt)/gcd(a+dt,b+dt)<<endl;
        }
        else{
            int dt=d-b%d;dt%=d;
            //cout<<b<<' '<<d<<' '<<dt<<endl;
            cout<<(a+dt)*(b+dt)/(gcd((a+dt)/d,(b+dt)/d)*d)<<endl;
        }
    }
    return 0;
}
