#include <bits/stdc++.h>
using namespace std;

int c,T;
vector<long long>res;

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    cin >> c>> T;
    while(T--){
        long long x,y;
        cin >> x >> y;

        if(x<y)swap(x,y);
        long long d=x-y;
        if(x%y==0){
            cout << x<<endl;
            continue;
        }
        res.clear();

        if(d<y*2){
            long long ny=(y/d+bool(y%d))*d,nx=x+(ny-y);
            cout << ny/__gcd(nx,ny)*nx<<endl;
            //cout <<1<<':';
            continue;
        }
        long long ny=d,nx;
        for(long long i=sqrt(d);i>=1;i--){
            if(d%i==0){
                if(i>=y)ny=min(ny,i);
                if(d/i>=y)ny=min(ny,d/i);
            }
        }
        nx=x+(ny-y);
        //cout << ny << ' '<<nx<<' ';
        cout << ny/__gcd(nx,ny)*nx<<endl;
    }
	return 0;
}
