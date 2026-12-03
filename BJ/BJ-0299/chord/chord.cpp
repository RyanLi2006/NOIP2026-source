#include <bits/stdc++.h>
//#include <time.h>
//#include <random>
using namespace std;

long long c,t,a,b,anscor=LLONG_MAX,ans,minn,maxn,nmaxn,nminn,gc,de;
int isp[1000005];

bool isprime(int a){
    if (isp[a]==1) return 1;
    if (isp[a]==-1) return 0;
    else{
        for (int i=1;i<=sqrt(a);i++){
            if (a%i==0 && a!=i && i!=1){
                isp[a]=-1;
                return 0;
            }
        }
    }
    isp[a]=1;
    return 1;
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    //srand(time(0));
    cin >> c >> t;
    if (c<=3){
        while(t--){
            cin >> a >> b;
            long long minn=min(a,b),maxn=max(a,b);
            if (maxn%minn==0){
                cout << maxn << endl;
                continue;
            }
            for (int i=0;i<=maxn;i++){
                nmaxn=maxn+i;
                nminn=minn+i;
                long long gc=__gcd(nmaxn,nminn);
                anscor=min(anscor,nmaxn*nminn/gc);
            }
            cout << anscor << endl;
        }
        return 0;
    }
    while(t--){
        cin >> a >> b;
        //anscor=LLONG_MAX;
        //a=rand()%1000;
        //b=rand()%1000;
        //cout << a << " " << b << " ";
        minn=min(a,b),maxn=max(a,b);
        if (maxn%minn==0){
            cout << maxn << endl;
            continue;
        }
        de=maxn-minn;
        nmaxn=((minn/de)+((minn%de==0)?0:1)+1)*de;
        nminn=nmaxn-de;
        gc=__gcd(nmaxn,nminn);
        ans=(nmaxn*nminn/gc);
        /*for (int i=2;i<=de;i++){
            if (!(de%i==0 && isprime(i))) continue;
            long long de2=i;
            nmaxn=((minn/de2)+((minn%de2==0)?0:1))*de2+de;
            nminn=nmaxn-de;
            gc=__gcd(nmaxn,nminn);
            ans=min(ans,(nmaxn*nminn/gc));
        }*/
        if (de%2==0){
            de/=2;
            nmaxn=((maxn/de)+((maxn%de==0)?0:1))*de;
            nminn=nmaxn-2*de;
            gc=__gcd(nmaxn,nminn);
            ans=min(ans,(nmaxn*nminn/gc));
            de*=2;
        }
        if (de%3==0){
            de/=3;
            nmaxn=((maxn/de)+((maxn%de==0)?0:1))*de;
            nminn=nmaxn-3*de;
            gc=__gcd(nmaxn,nminn);
            ans=min(ans,(nmaxn*nminn/gc));
        }
        cout << ans << endl;
        /*for (int i=0;i<=maxn;i++){
            nmaxn=maxn+i;
            nminn=minn+i;
            long long gc=__gcd(nmaxn,nminn);
            anscor=min(anscor,nmaxn*nminn/gc);
        }*/
        //if (ans!=anscor) cout << a << " " << b << " " << ans << " " << anscor << endl;




    }
}
