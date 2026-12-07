#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    int c,t;
    cin>>c>>t;

    for(int ti=1;ti<=t;ti++){
        int n,q;
        cin>>n>>q;
        vector<ll> a(n+2),x(n+1);
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }

        for(int j=1;j<=q;j++){
            ll b,y,r;
            cin>>b>>y>>r;

            while(r>=0){
                ll c;
                if(y>x[n]){
                    cout<<b;
                    break;
                }
                else{
                    for(int i=1;1<=n;i++){
                        if(y<x[i]){
                            c=i;
                            break;
                        }
                    }

                    r-=x[c];
                    y=x[c];
                    if(b>a[c]){
                        b+=a[c];
                        a[c]=0;
                    }
                    else{

                    }
                }

            }

        }
        cout<<endl;
    }

    fclose(stdin);
    fclose(stdout);
    return 0 ;
}

