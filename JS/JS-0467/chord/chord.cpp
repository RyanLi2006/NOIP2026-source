#include<bits/stdc++.h>
using namespace std;

long long gcd(long long a,long long b){
    if(a==0)return b;
    return gcd(b%a,a);
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int c,t;
    cin>>c>>t;
    while(t--){
        long long a,b,lcm;
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(c>=16&&c<=18){
            cout<<(b-a)*2<<'\n';
            continue;
        }
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        long long sum=b-a,constsum=b-a,i=2;
        lcm=a*b/gcd(a,b);
        while(1){
            long long ap,bp;
            bp=(b%sum==0?b:sum*(b/sum+1));
            ap=bp-sum;
            lcm=min(lcm,sum*(bp/sum)*(bp/sum-constsum/sum));
            //cout<<ap<<' '<<bp<<' '<<sum<<' '<<constsum<<' '<<lcm<<endl;
            if(sum==1)break;
            while(sum>=i){
                if(sum%i==0){
                    sum/=i;
                    break;
                }
                i++;
            }
        }
        cout<<lcm<<'\n';
    }
    return 0;
}
