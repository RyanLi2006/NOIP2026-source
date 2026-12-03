#include <bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
int a[500010],pos[500010];
int sum[500010];
const int K=20;
int n,t;
struct ST_R{
    int st[500010][21];
    void init(){
        for(int i=1;i<=n;i++){
            st[i][0]=a[i];
        }
        for(int j=1;j<=K;j++){
            for(int i=1;i<=n;i++){
                st[i][j]=max(st[i][j-1],
st[min(n,i+(1<<(j-1)))][j-1]-(sum[min(n,i+(1<<(j-1))-1)]-sum[i-1]));
            }
        }
        /*
        for(int i=1;i<=n;i++){
            for(int j=0;j<=3;j++){
                cout << st[i][j] << " ";
            }
            cout << endl;
        }
        */
    }
    int getR(int cura,int p){
        if(cura<a[p]){
            return p-1;
        }
        int curp=p,cursum=0;
        //cout << cura << " " << st[curp][K] << endl;
        for(int i=K;i>=1;i--){
            if(cura>=st[curp][i]-cursum){
                cursum+=(sum[min(n,curp+(1<<i)-1-1)]-sum[curp-1]);
                curp=min(n,curp+(1<<i)-1);
            }
            //cerr << curp << " ";
        }
        //cout << endl;
        return curp;
    }
}st_R;
struct ST_L{
    int st[500010][21];
    void init(){
        for(int i=1;i<=n;i++){
            st[i][0]=a[i];
        }
        for(int j=1;j<=K;j++){
            for(int i=1;i<=n;i++){
                st[i][j]=max(st[i][j-1],
st[max(1ll,i-(1<<(j-1)))][j-1]-(sum[i]-sum[max(1ll,i-(1<<(j-1))+1)]));
            }
        }
    }
    int getL(int cura,int p){
        if(cura<a[p]){
            return p+1;
        }
        int curp=p,cursum=0;
        for(int i=K;i>=1;i--){
            if(cura>=st[curp][i]-cursum){
                cursum+=(sum[curp]-sum[max(1ll,curp-(1<<i)+1)]);
                curp=max(1ll,curp-(1<<i)+1);
            }
        }
        return curp;
    }
}st_L;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,tt;
    cin >> c >> tt;
    int ttttt=0;
    while(tt--){
        ttttt++;
        cin >> n >> t;
        for(int i=1;i<=n;i++){
            cin >> a[i];

            if(ttttt==72){
                cerr << a[i] << " ";
            }

            sum[i]=sum[i-1]+a[i];
        }

        for(int i=1;i<=n;i++){
            cin >> pos[i];

            if(ttttt==72){
                cerr << pos[i] << " ";
            }

        }
        st_R.init();
        st_L.init();
        while(t--){
            int lft=35;
            int cura,curpos,curt;
            cin >> cura >> curpos >> curt;

            if(ttttt==72){
                //cerr << cura << " " << curpos << " " << curt << endl;
            }

            int pL=0,pR=0,dir=1;
            int LL=1,RR=n;
            while(LL<RR){
                int mid=(LL+RR)/2;
                if(pos[mid]>=curpos){
                    RR=mid;
                }
                else{
                    LL=mid+1;
                }
            }
            if(pos[n]<curpos){
                pR=n+1;
                pL=n+1;
                cout << cura << " ";
                continue;
            }
            else{
                pR=LL;
                pL=LL-1;
            }
            int q=0;
            while((lft--)&&curt>0){
            q++;
            if(dir==1&&pR>n){
                break;
            }
            if(dir==-1&&pL<1){
                break;
            }
            if(ttttt==72&&q==2)cerr << pL << " " << pR << " " << dir << " " << curpos << endl;
                if(dir==1){
                    int nR=st_R.getR(cura,pR);
                    if(pos[pR]-curpos>curt){
                        break;
                    }
                    if(nR<pR){
                        curt-=pos[pR]-curpos;
                        curpos=pos[pR];
                        dir=-dir;
                        continue;
                    }
                    //cout << "hi";
                    int L=pR,R=n;
                    //cout << nR << endl;
                    while(L<R){
                        int mid=(L+R)/2;
                        if(pos[mid+1]-curpos>curt){
                            R=mid;
                        }
                        else{
                            L=mid+1;
                        }
                    }
                    nR=min(nR,L);
                    curt-=pos[nR+1]-curpos;
                    cura+=sum[nR]-sum[pR-1];
                    curpos=pos[nR+1];
                    pR=nR+1;
                    if(pR>n){
                        break;
                    }
                    dir=-dir;
                }
                else{
                    int nL=st_L.getL(cura,pL);
                    if(curpos-pos[pL]>curt){
                        break;
                    }
                    if(nL>pL){
                        curt-=curpos-pos[pL];
                        curpos=pos[pL];
                        dir=-dir;
                        continue;
                    }
                    int L=1,R=pL;
                    while(L<R){
                        int mid=(L+R)/2;
                        if(curpos-pos[mid]>curt){
                            L=mid+1;
                        }
                        else{
                            R=mid;
                        }
                    }
                    nL=max(nL,L);
                    curt-=curpos-pos[nL-1];
                    cura+=sum[pL]-sum[nL-1];
                    curpos=pos[nL-1];
                    pL=nL-1;
                    if(pL<=0){
                        break;
                    }
                    dir=-dir;
                }
            }
            //cout << pL << " " << pR << endl;
            cout << cura << " ";
        }
        cout << endl;
    }
    return 0;
}
