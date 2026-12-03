#include<bits/stdc++.h>
using namespace std;
#define int long long
int gys(int x,int y){
    if(x==1) return 1;
    if(x==y) return x;
    return gys(min(y-x,x),max(y-x,x));
}
int gbs(int x,int y){
    return x/gys(x,y)*y;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t,a,b,ans;
    cin>>c>>t;
    if(c<=9){
        while(t--){
            cin>>a>>b;
            if(a==b){
                cout<<a<<endl;
                continue;
            }
            if(a>b){
                swap(a,b);
            }
            if(a==1){
                cout<<b<<endl;
                continue;
            }
            ans=0x3f3f3f3f3f3f3f3f;
            for(int i=0;i<=b-a;i++){
                ans=min(gbs(a+i,b+i),ans);
            }
            cout<<ans<<endl;

        }
    }
    else if(c>=10 && c<=12){
        while(t--){
            cin>>a>>b;
            cout<<a*b<<endl;
        }
    }
    else if(c>=13 && c<=15){
        while(t--){
            cin>>a>>b;
            if(a>b){
                swap(a,b);
            }
            if(a==b){
                cout<<a<<endl;
                continue;
            }
            if(a==1){
                cout<<b<<endl;
                continue;
            }
            ans=0x3f3f3f3f3f3f3f3f;
            for(int i=0;i<=b-a;i++){
                ans=min(gbs(a+i,b+i),ans);
            }
            cout<<ans<<endl;
        }
    }
    else if(c>=16 && c<=18){
        while(t--){
            cin>>a>>b;
            if(a>b){
                swap(a,b);
            }
            if(a==1){
                cout<<b<<endl;
                continue;
            }
            int c=b-a;
            if(a%c==0){
                cout<<gbs(a,b)<<endl;
            }else{
                a=a/c+1;
                b=a+1;
                cout<<gbs(a,b)*c<<endl;
            }
        }
    }
    else{
        while(t--){
            cin>>a>>b;
            if(a>b){
                swap(a,b);
            }
            if(a==b){
                cout<<a<<endl;
                continue;
            }
            if(a==1){
                cout<<b<<endl;
                continue;
            }
            if(b-a==1){
                cout<<a*b<<endl;
                continue;
            }
            ans=0x3f3f3f3f3f3f3f3f;
            for(int i=0;i<=b-a;i++){
                ans=min(gbs(a+i,b+i),ans);
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}
