#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
using namespace std;
using ll = long long;
using pll = pair<ll, ll>;

int n,q;
vector<ll> a,x;
vector<ll> tol, tor;//打过后跳到的位置编号
vector<ll> atkl, atkr;

void solve(){

    cin >> n >> q;
    a.assign(n, 0);
    x.assign(n, 0);

    for(int i=0;i<n;i++){
        cin >> a[i];
    }
    for(int i=0;i<n;i++){
        cin >> x[i];
    }


    atkl.assign(n, 0);
    atkr.assign(n, 0);
    tol.assign(n, 0);
    tor.assign(n, 0);


    atkl[0] = a[0];
    tol[0] = -1;
    for(int i=1;i<n;i++){
        if(a[i]>=a[i-1]){
            atkl[i] = atkl[i-1] + a[i];
            tol[i] = tol[i-1];
        }else{
            atkl[i] = a[i];
            tol[i] = i;
        }
    }


    atkr[n-1] = a[n-1];
    tor[n-1] = n;
    for(int i=n-2;i>=0;i--){
        if(a[i]>=a[i+1]){
            atkr[i] = atkr[i+1] + a[i];
            tor[i] = tor[i+1];
        }else{
            atkr[i] = a[i];
            tor[i] = i;
        }
    }


    for(int i=0;i<q;i++){
        ll qa,qpos,qdis;
        cin >> qa >> qpos >> qdis;

        ll dis = 0;
        int l,r;
        if(qpos<x[0]){
            l = 0;
            r = 0;
        }else if(qpos>x[n-1]){
            cout << qa << ' ';
            break;
        }else{
            l = lower_bound(x.begin(), x.end(), qpos) - x.begin();
            r = l + 1;
        }

        bool face = 1,flag = 0;
        int lstl = -1, lstr = -1;
        //cout << l << ' ' << r << ' ' << dis << endl;

        while(dis<=qdis){
            if(face==1){

                if(a[r]<=qa){

                    int nxtr = tor[r];
                    if(dis+x[nxtr]-qpos > qdis){
                        auto px = x.begin();
                        nxtr = upper_bound(px+r ,px+tor[r] , qpos+qdis-dis) -px-r -1;
                        for(int j=r;j<=nxtr;j++){
                            qa += a[j];
                        }
                        break;
                    }

                    r = nxtr;
                    qa += atkr[r];
                    if(r==n){
                        break;
                    }

                }else{
                    face = 0;
                    if(r==lstr){
                        break;
                    }
                    lstr = r;
                }

                dis += x[r] - qpos;
                qpos = x[r];

            }else{

                if(a[l]>qa){

                    int nxtl = tol[l];
                    if(dis+qpos-x[nxtl] > qdis){
                        auto px = x.begin();
                        nxtl = upper_bound(px+tol[l] ,px+l , qpos-qdis+dis) -px-tol[l] -1;
                        for(int j=nxtl;j<=l;j++){
                            qa += a[j];
                        }
                        break;
                    }

                    l = nxtl;
                    qa += atkl[l];
                    if(l==-1){
                        break;
                    }

                }else{

                    face = 0;
                    if(l==lstl){
                        break;
                    }
                    lstl = l;

                }

                dis += qpos - x[l];
                qpos = x[l];

            }
            //cout << l << ' ' << r << ' ' << dis << endl;
        }

        cout << qa << ' ';

    }

}


int main(){

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int C,T;
    cin >> C >> T;
    while(T--){
        solve();
        cout << endl;
    }

    cout << endl;

    fclose(stdin);
    fclose(stdout);

    return 0;
}
