#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
    //srand(time(0));
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    /*
    for(int i=1;i<=1000;i++){
        int x=rand()%1000+1,y=rand()%1000+1,ans=1e18,ex,ey;
        cout<<x<<" "<<y<<" ";
        for(int j=1;j<=10000;j++){
            if(x*y/__gcd(x,y)<ans){
                ans=x*y/__gcd(x,y);
                ex=x;
                ey=y;
            }
            x++,y++;
        }
        cout<<ex<<" "<<ey<<" "<<__gcd(ex,ey)<<" "<<abs(x-y)<<" "<<ans<<"\n";
    }*/
    int c,t;
    cin>>c>>t;
    while(t--){
        int x,y,ans=1e18;
        cin>>x>>y;
        if(x<y) swap(x,y);
        int g=x-y;
        ans=x*y/__gcd(x,y);
        for(int i=1;i*i<=g;i++)
            if(g%i==0){
                if(x%i==y%i){
                    int tx=(x+i-1)/i*i,ty=(y+i-1)/i*i;
                    //cout<<tx<<" "<<ty<<":";
                    ans=min(ans,tx*ty/i);
                }
                if(i*i!=g&&x%(g/i)==y%(g/i)){
                    int tx=(x+(g/i)-1)/(g/i)*(g/i),ty=(y+(g/i)-1)/(g/i)*(g/i);
                    //cout<<tx<<" "<<ty<<":";
                    ans=min(ans,tx*ty/(g/i));
                }
            }
        cout<<ans<<"\n";
    }
    return 0;
}
