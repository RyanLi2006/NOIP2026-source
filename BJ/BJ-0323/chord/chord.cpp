#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b;
short cnt_lis[114514+1];
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a<b) swap(a,b);
        int ans=1,x=0;
        if(a-b==1){
            cout<<a*b<<endl;
            continue;
        }
        if(c==16||c==17||c==18){
            x=a-2*b;
            if(x>0)cout<<x+a<<endl;
            else{
                int pd=b/(a-b)+1;
                x=pd*(a-b)-b;
                cout<<x+a<<endl;
            }
            continue;
        }
        if(a<1005){
            while((a-b)%(b+x)!=0){
                x++;
            }
            cout<<a+x<<endl;
            continue;
        }
        /*memset(0,cnt_lis,size_of(cnt_lis));
        x=a-b;
        for(int i=2;i*i<=x;i++){
            while(x%i==0) {
                x/=i;
                cnt_lis[i%114514]++;
            }
        }
        int i=b;
        while(i<=114514){
            if(cnt_lis[i]!=0)
        }*/
    }
    return 0;
}
