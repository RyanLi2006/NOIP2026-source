#include<bits/stdc++.h>
#define N 600007
using namespace std;
//i love u
int n,q;
int b;
long long y;
long long r;
int a[N],x[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
   ios::sync_with_stdio(false);
   cin.tie(nullptr);cout.tie(nullptr);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>q;

        for(int i=0;i<n;i++){
            cin>>a[i];
        }

        for(int i=0;i<n;i++){
            cin>>x[i];
        }

        while(q--){
            cin>>y>>b>>r;
           // cout<<y<<" "<<b<<" "<<r<<'\n';
            int ta=lower_bound(x,x+n,b)-x;
            if(ta==n){
                cout<<y<<' ';
                continue;
            }
            r-=x[ta]-b;
            int ft=1;
            bool flag=false;
            int lft=ta,rght=ta;
            while(r>=0){
                //cout<<ta<<' ';
                if(a[ta]>y){
                    if(ft>0){
                        ta=lft;
                        r-=ta-lft;
                    }
                    else{
                        ta=rght;
                        r-=rght-ta;
                    }
                    ft=-ft;
                    if(flag)break;
                    flag=true;
                }
                else y+=a[ta],flag=false;
                r-=abs(x[ta+ft]-x[ta]);
                if(ft>0)ta++,rght++;
                else ta--,lft--;
                if(ta<0||ta>=n)break;
            }
            //cout<<'\n';
            cout<<y<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
