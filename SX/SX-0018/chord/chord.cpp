#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int a,b;
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a<b){
            int tmp=b;
            b=a;a=tmp;
        }
        if(b==1||a==b){
            cout<<a<<endl;
            continue;
        }

        int k=a-b;
        int ans=1e18;
        if(c<=15){
            for(int i=0;i<=k;i++)ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
        }else if(c>=16&&c<=18){
            int t=(b-1)/k+1;
            int num=k*t;
            ans=num*(num+k)/__gcd(num,num+k);
        }else{
            for(int i=0;i<=k;i++){
                if(i!=0){
                    if(k%(b+i)==0){
                        ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
                    }
                    continue;
                }
                ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
            }
        }

        cout<<ans<<endl;
    }

    return 0;
}