#include <bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
int a[500010],pos[500010];
int flag[500010];
int curL[500010],curR[500010];
int sum[500010];
int used[500010];
int premx[500010];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,tt;
    cin >> c >> tt;
    if(c>=10&&c<=12){
        //int dtot=0;
        //cerr << "hi";cerr.flush();
        while(tt--){
            int n,t;
            cin >> n >> t;
            int maxa=0;
            for(int i=1;i<=n;i++){
                cin >> a[i];
                sum[i]=sum[i-1]+a[i];
                used[i]=0;
                flag[i]=1e18;
                maxa=max(maxa,a[i]);
                //assert(a[i]<=30);
            }
            for(int i=1;i<=n;i++){
                cin >> pos[i];
            }
            while(t--){
                int uset=5*t+5;
                int cura,curpos,curt;
                cin >> cura >> curpos >> curt;
                int p=0,dir=1;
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
                    p=n+1;
                }
                else{
                    p=LL;
                }
                //int dbg=0;
                while(curt>=0&&p!=0&&p!=n+1&&cura<=maxa){
                    //dbg++;
                    //assert(dbg<=100);
                    curt-=abs(pos[p]-curpos);
                    if(curt<0){
                        break;
                    }
                    curpos=pos[p];
                    if(used[p]==uset){
                        p+=dir;
                    }
                    else if(a[p]<=cura){
                        cura+=a[p];
                        used[p]=uset;
                        p+=dir;
                    }
                    else{
                        if(flag[p]>uset){
                            flag[p]=uset;
                        }
                        else{
                            flag[p]--;
                        }
                        if(uset-flag[p]+1>=3){
                            break;
                        }
                        dir=-dir;
                        p+=dir;
                    }
                }
                //dtot+=dbg;
                if(cura>=maxa){
                    if(dir==1){
                        int L=p,R=n;
                        while(L<=n&&used[L]==uset){
                            L++;
                        }
                        int st=L;
                        while(L<R){
                            int mid=(L+R)/2;
                            if(pos[mid+1]-curpos>curt){
                                R=mid;
                            }
                            else{
                                L=mid+1;
                            }
                        }
                        //cout << st << "," << L << "hi";
                        if(L<=n&&pos[L]-curpos<=curt){
                            cura+=sum[L]-sum[st-1];
                        }
                    }
                    else{
                        int L=1,R=p;
                        while(R>=1&&used[R]==uset){
                            R--;
                        }
                        int st=R;
                        while(L<R){
                            int mid=(L+R)/2;
                            if(curpos-pos[mid]>curt){
                                L=mid+1;
                            }
                            else{
                                R=mid;
                            }
                        }
                        //cout << L << "," << st << ":";
                        if(R>=1&&curpos-pos[L]<=curt){
                            cura+=sum[st]-sum[L-1];
                        }

                    }
                }
                cout << cura << " ";
            }
            cout << endl;
        }
        //cerr << dtot;
    }
    else if(c>=15&&c<=17){
        while(tt--){
            int n,t;
            cin >> n >> t;
            for(int i=1;i<=n;i++){
                cin >> a[i];
                sum[i]=sum[i-1]+a[i];
                premx[i]=max(premx[i-1],a[i]-sum[i-1]);
            }
            for(int i=1;i<=n;i++){
                cin >> pos[i];
            }
            while(t--){
                int cura,curpos,curt;
                cin >> cura >> curpos >> curt;
                if(pos[1]-curpos>curt||premx[1]>cura){
                    cout << cura << " ";
                    continue;
                }
                int L=1,R=n;
                while(L<R){
                    int mid=(L+R)/2;
                    if(pos[mid+1]-curpos>curt){
                        R=mid;
                    }
                    else{
                        L=mid+1;
                    }
                }
                L=1;
                while(L<R){
                    int mid=(L+R)/2;
                    if(premx[mid+1]>cura){
                        R=mid;
                    }
                    else{
                        L=mid+1;
                    }
                }
                cout << cura+sum[L] << " ";
            }
            cout << endl;
        }
    }
    else{//c<=9
        while(tt--){
            int n,t;
            cin >> n >> t;
            for(int i=1;i<=n;i++){
                cin >> a[i];
            }
            for(int i=1;i<=n;i++){
                cin >> pos[i];
            }
            while(t--){
                int cura,curpos,curt;
                cin >> cura >> curpos >> curt;
                int p=0,dir=1;
                for(int i=1;i<=n;i++){
                    if(pos[i]>=curpos){
                        p=i;
                        break;
                    }
                }
                for(int i=1;i<=n;i++){
                    flag[i]=0;
                    curL[i]=i-1;
                    curR[i]=i+1;
                }
                curR[n]=0;
                while(curt>=0&&p!=0){
                    curt-=abs(pos[p]-curpos);
                    if(curt<0){
                        break;
                    }
                    curpos=pos[p];
                    if(a[p]<=cura){
                        cura+=a[p];
                        int tmpL=curL[p],tmpR=curR[p];
                        if(tmpL!=0)curR[tmpL]=tmpR;
                        if(tmpR!=0)curL[tmpR]=tmpL;
                        if(dir==1){
                            p=tmpR;
                        }
                        else{
                            p=tmpL;
                        }
                    }
                    else{
                        flag[p]++;
                        if(flag[p]>=3){
                            break;
                        }
                        dir=-dir;
                        int tmpL=curL[p],tmpR=curR[p];
                        if(dir==1){
                            p=tmpR;
                        }
                        else{
                            p=tmpL;
                        }
                    }
                }
                cout << cura << " ";
            }
            cout << endl;
        }
    }
    return 0;
}
