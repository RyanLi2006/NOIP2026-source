#include <bits/stdc++.h>
using namespace std;
const int maxn = 5e5+9;
int A[maxn];
long long D[maxn];
int V[maxn];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int C,T;
    cin >> C >> T;

    while(T--){
        int n,q;
        cin >> n >>q;
        memset(V,0,sizeof(V));
        memset(D,0,sizeof(D));
        memset(A,0,sizeof(A));
        for(int i=1;i<=n;i++){
            cin >> V[i];
            D[i] = D[i-1]+V[i];
            //cout << V[i] <<' ';
        }
        //cout << '\n';
        for(int i=1;i<=n;i++){
            cin >> A[i];
            //cout << A[i]<<' ';
        }
        //cout << '\n';
        while(q--){
            //cout << 2;
            int attack,y;
            long long time;
            cin >> attack >> y >>time;
            int chushiy = lower_bound(A+1,A+n+1,y)-A;

            int l = chushiy,r = chushiy;
            int oldl = l,oldr = r;
            while(time>=0){
                oldl = l,oldr = r;
                for(int i=r;i<=n;i++){
                    if(abs(A[i]-y)>time){
                        time = -1;
                        break;
                    }
                    if(attack+D[i-1]-D[l-1] >= V[i]){
                        r = i;
                    }
                    else{
                        break;
                    }
                }
                time -= 2*abs(A[r]-y);
                //cout << time<<'\n';
                for(int i = l;i>=1;i--){
                    if(abs(A[i]-y)>time){

                        time = -1;
                        //cout <<"tiao"<<time<<" ";
                        break;
                    }
                    if(attack+D[r]-D[i] >= V[i]){
                        l = i;
                        //cout <<"chenggongshadiao"<<i<<'\n';
                    }
                    else{
                        break;
                    }
                }
                time -= 2*abs(A[l]-y);
                if((oldl == l)&&(oldr == r))break;
            }
            //cout << "l"<<l<<"r"<<r<<'\n';
            if(l!=r)cout << attack+D[r]-D[l-1] <<' ';
            else cout <<attack<<' ';
        }
        cout << '\n';
    }
    return 0;
}
