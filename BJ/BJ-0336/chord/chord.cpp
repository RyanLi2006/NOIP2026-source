#include<bits/stdc++.h>
#define ll long long int
int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ll p,t;
    std::cin>>p>>t;
    ll a,b;
    while(t--)
    {
        std::cin>>a>>b;
        if(a<b)
        {
            ll d=a;
            a=b;
            b=d;
        }
        if(a==b)
            std::cout<<a<<std::endl;
        else{
            ll c=a-b;
            ll k=1;
            if(c<b){
                k=b/c;
                if(k*c<b)
                    k++;
            }
            ll gcd=c*k;
            ll n=INT_MAX;
            for(ll i=1;i*i<=gcd+1;i++){
                if(gcd/i-b<0)
                    break;
                if(gcd%i==0&&(gcd/i-b>=0)){
                    n=std::min(gcd/i-b,n);
                    if(i-b>=0)
                        n=std::min(i-b,n);
                }
            }
            //std::cout<<"k"<<k<<"n"<<n<<'\n';
            std::cout<<k*(a+n)<<std::endl;
        }
    }


    fclose(stdin);
    fclose(stdout);
}

