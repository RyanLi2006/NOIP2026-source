#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    int c,t;
    cin>>c>>t;

    for(int ti=1;ti<=t;ti++){

        ll a,b;
        cin>>a>>b;

        if(a==b) cout<<a<<endl;

        else if(a==1) cout<<b<<endl;

        else if(b==1) cout<<a<<endl;

        else if(abs(a-b)==1) cout<<a*b<<endl;

        else{
            ll s,x,y,ans;
            s=abs(a-b);
            if(a>b){
                y=a%s;
                x=s-y;
                ans=a+x;
            }

            else if(b>a){
                y=b%s;
                x=s-y;
                ans=b+x;
            }
            cout<<ans<<endl;
        }
    }

    fclose(stdin);
    fclose(stdout);
    return 0;
}
