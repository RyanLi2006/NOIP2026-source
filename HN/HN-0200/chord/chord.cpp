#include<bits/stdc++.h>
using namespace std;
long long d(long long m,long long n){
    long long a=m,b=n;
    while(b%a!=0){
        b=b%a;
        swap(a,b);
    }
    return m*n/a;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    long long c,t,a,b,x,x_2,tmp,t_x=0,ans;cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        if(a>b)swap(a ,b);
        tmp=b-a;
        ans=d(a,b);
        for(int i=1;i<=sqrt(tmp);i++){
            if(tmp%i==0){
                    //cout<<i<<"   ";
                if(i<a%tmp){
                    //x=i+tmp-a%tmp;
                    //x_2=(((a%tmp)%i)+1)*t;
                    //ans=min((a+x)*(b+x)/i,(a+x_2)(b+x_2)/i);
                    //x=(((a%tmp)/i)+1)*t-a%tmp;
                    x=(i-(a%tmp)%i);
                }
                else{
                    x=i-a%tmp;
                }
                if((a+x)*(b+x)/i<ans){
                    t_x=x;
                }
                ans=min(ans,(a+x)*(b+x)/i);
                if((tmp/i)<a%tmp){
                    x=((tmp/i)-(a%tmp)%(tmp/i));
                }
                else{
                    x=(tmp/i)-a%tmp;
                }
                if((a+x)*(b+x)/(tmp/i)<ans){
                    t_x=x;
                }
                ans=min(ans,(a+x)*(b+x)/(tmp/i));

            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
