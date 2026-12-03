#include<bits/stdc++.h>;
using namespace std;
#define int long long
int a,b;
int c,t;
signed main(){
    ios::sync_with_stdio(0),cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(b>a)swap(a,b);
        int cj=a-b;
        if(a%b==0){
            cout<<a<<'\n';
            continue;
        }int k,m;
        if(b>=cj){
            k=b/cj;
            if(b%cj>0){
                k++;
            }
            m=k*cj-b;
        }else{
            if(cj%b==0){
                m=0;
            }
            else{
                k=cj/b;
                while(cj%k!=0)k--;
                m=cj/k-b;
            }

        }

        a+=m;
        b+=m;

        int x=a,y=b;
        int r;
        while(1){

            if(x%y==0){
                r=y;
                break;
            }//cout<<x<<' '<<y<<'\n';
            int h=x;
            x=y;y=h%y;
            //cout<<x<<' '<<y<<'\n';
        }
        //cout<<r<<endl;
        int ans=a*b/r;
        cout<<a*b/r<<'\n';
    }
    return 0;
}
