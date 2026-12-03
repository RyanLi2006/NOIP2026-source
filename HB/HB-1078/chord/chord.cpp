#include <bits/stdc++.h>

using namespace std;
long long c,t,a,b,x,y;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a==b){
            cout<<a;
            printf("\n");
            continue;
        }
        x=min(a,b);
        y=max(a,b);
        int d=y-x;
        int flag=0;
        long long ans=INT_MAX;
        for(int i=1;i*i<=d;i++)
        {
            if(d%i==0){

                if(i>=x){
                    ans=min(ans,(long long)i+d);
                }
                if(d/i>=x){
                    ans=min((long long)d/i+d,ans);
                }
            }
        }
        if(ans!=INT_MAX){
            cout<<ans;
            printf("\n");
            continue;
        }
        long long sum=ceil(x*1.0/d);
        ans=sum*(sum+1)*d;
        cout<<ans;
        printf("\n");
    }
    return 0;
}
