#include<bits/stdc++.h>
#define ll long long int
int a[500005],x[500005],f[500005],lim[500005];
int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    std::cin>>c>>t;
        while(t--)
        {
            ll n,q;
            std::cin>>n>>q;
            for(int i=1;i<=n;i++){
                std::cin>>a[i];
            }
            for(int i=1;i<=n;i++)
                std::cin>>x[i];
            while(q--)
            {
                bool ch=false;
                ll b,y,r;
                ll ld,rd;
                std::cin>>b>>y>>r;
                int st=n+1;
                int fr=1;
                for(int i=1;i<=n;i++)
                    if(x[i]>y){
                        st=i;
                        break;
                    }
                ld=st-1;
                rd=st;
                //std::cout<<"st"<<st<<"\n";
                ll i=1;
                for(int i=st;i>=1&&i<=n;i+=fr)
                    {
                    //::cout<<"xi"<<x[i]<<"\n";
                    //std::cout<<"y"<<y<<"\n";
                    //std::cout<<"r"<<r<<"\n";
                    //std::cout<<"b"<<b<<"\n";
                    //std::cout<<"ai"<<a[i]<<"\n";
                    //std::cout<<"ld"<<ld<<"rd"<<rd<<'\n';
                    if(std::abs(x[i]-y)>r)
                        break;
                    else if(a[i]>b){
                        fr=-fr;
                        if(!ch)
                            ch=true;
                        else
                            break;
                    }
                    else if(ld>=i){
                        b+=a[i];
                        ch=false;
                        ld=i-1;
                    }
                    else if(rd<=i){
                        b+=a[i];
                        ch=false;
                        rd=i+1;
                    }
                    r=r-std::abs(x[i]-y);
                    y=x[i];
                }
                std::cout<<b<<' ';
            }
            std::cout<<std::endl;
        }

    fclose(stdin);
    fclose(stdout);
}
    /*
    if(c<=17&&c>=15)
    {
        while(t--)
        {
            ll n,q;
            std::cin>>n>>q;
            for(int i=1;i<=n;i++){
                std::cin>>a[i];
                f[i]=f[i-1]+a[i];
                lim[i]=a[i]-f[i-1];
            }
            for(int i=1;i<=n;i++)
                std::cin>>x[i];
            while(q--)
            {
                ll b,y,r;int i=1;
                std::cin>>b>>y>>r;
                for(;;i++)
                {
                    if(std::abs(x[i]-y)>r)
                    {
                        i--;
                        std::cout<<f[i]+b;
                        break;
                    }
                    if(lim[i]>b){
                        i--;
                        std::cout<<f[i]+b;
                        break;
                    }

                }
            }
        }

    }
    else
    {*/

