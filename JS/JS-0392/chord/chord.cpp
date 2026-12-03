#include<bits/stdc++.h>
using namespace std;
int ce,t;
long long a,b,c;
long long mgcd(long long x,long long y){
    if(x%y==0)return y;
    return mgcd(y,x%y);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>ce>>t;
    while(t--){
        cin>>a>>b;
        if(a==b)cout<<a<<endl;
        else{
            if(a<b)swap(a,b);
            if(a/b*b==a){
                cout<<a<<endl;
                continue;
            }

            c=a-b;
            int x=b%c;
            vector<long long> v;
            for(long long i=1;i<=sqrt(c);i++){
                if(c%i==0){
                    v.push_back(i);
                    v.push_back(c/i);
                }
            }sort(v.begin(),v.end());
            long long l=0,r=v.size()-1;
            long long k=-1;
            while(l<=r){
                long long mid=(l+r)/2;
                if(v[mid]>=b){
                    r=mid-1;
                    k=mid;
                }else{
                    l=mid+1;
                }
            }
            if(k==-1){
                b-=x;
                a-=x;
                if(x!=0){
                    b+=c;
                    a+=c;
                }
            }else{
                a=v[k]+c;
                b=v[k];
            }
            cout<<a*b/mgcd(a,b)<<endl;
        }

    }
    return 0;
}
