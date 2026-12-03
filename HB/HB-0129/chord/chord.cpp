#include<bits/stdc++.h>
using namespace std;

int c,t;
long long aa(long long a,long long b){
    if(a>b)swap(a,b);
    if((b-a)%a==0)return a;
    else return aa((b-a)%a,a);
}
long long bb(long long a,long long b){
    return a*b/aa(a,b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    if(c>=16&&c<=18){
        while(t--){
            long long p,q,r;
            cin>>p>>q;
            if(p>q)swap(p,q);
            long long de=q-p;
            if(p%de)r=p/de+1;
            else r=p/de;
            cout<<de*r*(r+1)<<endl;
        }
        return 0;
    }
    while(t--){
        long long p,q;
        cin>>p>>q;
        if(p==q){
            cout<<p<<endl;
            continue;
        }
        if(p>q)swap(p,q);
        if(q-p==1){
            cout<<p*q<<endl;
            continue;
        }
        long long lb=bb(p,q);
        long long la=aa(p,q);

        while(!((aa(p+la,q+la)!=la&&bb(p+la,q+la)>=lb)||abs(p-q)==la)){
            p+=la;
            q+=la;
            la=aa(p,q);
            lb=min(lb,bb(p,q));
            //cout<<la<<' '<<lb<<' '<<p<<' '<<q<<endl;
        }

        cout<<lb<<endl;
    }
    return 0;
}
