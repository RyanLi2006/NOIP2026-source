#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
int ab(int k){
    if(k<0) return -k;
    return k;
}
int f(int aa,int i){
    if(aa>=i) return (i-(aa%i))%i;
    return i-aa;
}
signed main(){

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);

    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<"\n";continue;
        }
        int xx=a,yy=b;a=min(xx,yy);b=max(xx,yy);
        int k=ab(b-a),ans=0x3f3f3f3f3f3f3f3f,x;
        //cout<<a<<" "<<b<<" "<<"k:"<<k<<" ";
        for(int i=1;i*i<=k;i++){
            if(k%i==0){
                x=f(a,i);
             //   cout<<"(i:"<<i<<",x:"<<x<<")\n";
                if(x>=0){
                    ans=min(ans,(a+x)*(b+x)/i);
                }
                x=f(a,k/i);
            //    cout<<"(i:"<<i<<",x:"<<x<<")\n";
                if(x>=0){
                    ans=min(ans,(a+x)*(b+x)/(k/i));
                }
            }
        }
        if(ans==(int)1e18){
            cout<<a*b<<"\n";
        }
        else cout<<ans<<"\n";
    }


    return 0;
}
