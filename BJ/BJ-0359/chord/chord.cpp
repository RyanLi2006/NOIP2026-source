#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long q[1005][1005];
long long e[50];
int main(){
freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);
//freopen("xx.in","r",stdin);
cin>>c>>t;
if(c>=1&&c<=3){
    while(t--){
        int x,y;
        cin>>x>>y;
        int ans=90;
        for(int i=0;(i+max(x,y))<=90;i++){
            ans=min(ans,((x+i)*(y+i)/__gcd((x+i),(y+i))));
        }
        cout<<ans<<endl;
    }
}
if(c>=4&&c<=9){
    while(t--){
        cin>>a>>b;
        long long ans=999000;
        if(q[a][b]!=0){
            ans=q[a][b];
        }
        else{
            if(abs(a-b)==1){ans=a*b;}
            else{for(int i=0;(i+max(a,b))<=999000;i++){
            if(max((a+i),(b+i))>=ans){
                break;
            }
            ans=min(ans,((a+i)*(b+i)/__gcd((a+i),(b+i))));
        }}
        q[a][b]=ans;q[b][a]=ans;
        }
        cout<<ans<<endl;
    }
}
if(c>=10&&c<=12){
    while(t--){
    cin>>a>>b;
    long long c=a*b;
    cout<<c<<endl;
    }
}
if(c<=18&&c>=16){
    long long w=abs(a-b);
    long long ans=0;
        if(a%w==b%w){
        ans=((a+w-1)/w)*((b+w-1)/w)*w;
        }
        else{
            ans=a*b;
        }
}
if((c>=13&&c<=15)||(c>=19&&c<=20)){
    while(t--){
        cin>>a>>b;
        long long w=abs(a-b);
        long long r=2;
        int cmp=0;
        for(int i=0;i<40;i++)e[i]=1;
        while(w>1){
                while(w%r==0){
                    w/=r;
                    e[++cmp]=r;
                }
                r++;
        }
        long long ans=a*b;long long ee=1;
        for(int i=1;i<=cmp;i++){
            if(a%(ee*e[i])==b%(ee*e[i])){
                ee*=e[i];
            }
        }
        ans=((a+ee-1)/ee)*((b+ee-1)/ee)*ee;
        cout<<ans<<endl;
    }
}
    return 0;
}
