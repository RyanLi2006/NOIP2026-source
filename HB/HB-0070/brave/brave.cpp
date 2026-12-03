#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=6e5+5;

int cid,T;

int n,q;

struct Q{
    int st;
    ll e;
    ll r;
}qs[N];

ll a[N],x[N];
ll pre[N],pres[N],need[N];



// void SolveC(){

// }

void Solvenf(){
    for(int i=1;i<=q;i++){

        int pos = qs[i].st;
        ll e = qs[i].e;
        ll r = qs[i].r;

        int posR = upper_bound(x+1,x+n+1,pos) - x;
        int posL = posR - 1;

        bool fx = 1;
        ll sum = 0;
        //int cnt=0;
        //cout<<"e:"<<e<<'\n';
        //cout<<pos<<'\n';
        if( pos > x[n] ){
            cout<<e<<' ';
            continue;
        }

        int lposL = posL,lposR = posR;
        int cnt = 0;

        while(1){
            //cout<<pos<<'\n';
            //cnt++;
            //break;
            //if( posL == 1 && posR == n ) break;
            //cout<<posL<<' '<<posR<<'\n';
            if( fx ){
                

                if( x[posR] - pos + sum > r || posR == n+1 )
                    break;
                
                sum += x[posR] - pos;
                pos = x[posR];
                if( a[posR] <= e ){
                    e += a[posR];
                    posR++;
                }
                    
                else fx = 0;
            }
            else{
                
                if( pos - x[posL] + sum > r || posL == 0 )
                    break;
                
                sum += pos - x[posL];
                pos = x[posL];
                if( a[posL] <= e ){
                    e += a[posL];
                    posL--;
                }
                    
                

                else  fx = 1;
            }
            if(lposL == posL && lposR == posR)
                cnt++;
            else cnt = 0;
            lposL = posL;lposR = posR;
            if( cnt == 2 ) break;
            //cout<<"sum:"<<sum<<'\n';
        }


        cout<<e<<' ';
    }
}


int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin>>cid>>T;

    while(T--){

        cin>>n>>q;

        for(int i=1;i<=n;i++)
            cin>>a[i];

        for(int i=1;i<=n;i++)
            cin>>x[i];
        for(int i=1;i<=n;i++)
            pre[i] = pres[i] = need[i] = 0;
        ll mx = 0;

        for(int i=1;i<=q;i++){
            int st,e;
            ll r;
            cin>>e>>st>>r;

            qs[i] = {st ,e ,r};
            mx = max( mx , r );
        }

        if( cid >=15 && cid <=17 ){
            ll sum = 0,res = 0;
            for(int i=1;i<=n;i++){
                //pre[i] = x[i] - x[i-1] + pre[i-1];
                pres[i] = pres[i] + a[i] + pres[i-1];
            }

            for(int i=1;i<=n;i++){
                if( a[i] > pres[i-1] )
                    need[i] = max( a[i] - pres[i-1] , need[i-1] ) ; 
                else need[i] = need[i-1];
            }

            for(int i=1;i<=q;i++){
                ll r = qs[i].r;
                ll e = qs[i].e;
                //int L=1,R=n;

                int pos1 = upper_bound(x+1,x+n+1,qs[i].st+r) - x;
                int pos2 = upper_bound(need+1,need+n+1,e) - need;

                int pos = min( pos1 , pos2 );
                //cout<<pos1<<' '<<pos2<<'\n';
                cout<<e + pres[pos-1]<<' ';

            }
            cout<<'\n';
            
        }

        else Solvenf();
        cout<<'\n';

        //cout<<917813<<'\n';

    }

    return 0;
}