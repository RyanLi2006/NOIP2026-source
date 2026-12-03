#include<bits/stdc++.h>
using namespace std;
#define int long long
//const int N=1e18+50;
//int v[N];
int gcd(int a,int b){
    if(a%b==0){
        return b;
    }
    else gcd(b,a%b);
}
int solve(int a,int b){
    int mm=a*b;
    int l=0;
    int r=1e18+5;
   // while(l<=r){
       // int mid=(l+r)/2;
       // a1+=mid;
        //b1+=mid;
      //  int y=gcd(a1,b1);
        //int z=b1/y;
       // if(a1*z<mm){
      //      mm=a1*z;
      //      r=mid-1;
      //  }
     //  else l=mid+1;
    //}
    int cnt=0;
    for(int i=1;i<=1e6+500;i++){
            if(cnt>1e5) return mm;
        int a1=a;
        int b1=b;
        a1+=i;
        b1+=i;
        int y=gcd(a1,b1);
        int z=b1/y;
        if(a1*z<=mm){
            mm=a1*z;

        }
        else cnt++;
    }
    return mm;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
  //  vector<int>prime;
  //  for(int i=2;i<=1e18+1;i++){
    //    if(v[i]==0){
    //        v[i]=i;
   //         prime.push_back(i);
    //    }
    //    for(int p : prime){
    //        if(p>1e18+5/i) break;
    //       v[p*i]=p;

    //        if(i%p==0)break;
    //  }
   // }
    //for(int i=2;i<=1e18+1;i++){
   //     v[i]=i;
   // }
   // for(int i=2;i<=1e18+1;i++){
   //     if(v[i])
  //  }
    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        int n=max(a,b);
        int m=min(a,b);
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        if(n-m==1){
            cout<<a*b<<"\n";
            continue;
        }
        if(n%m==0){
            cout<<n<<"\n";
            continue;
        }
       // if(v[n-m]==n-m){
      //      cout<<a*b<<"\n";
       //     continue;
     //   }
        int ans=solve(n,m);
        cout<<ans<<"\n";
    }

    return 0;
}


