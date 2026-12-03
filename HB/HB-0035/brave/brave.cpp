#include<iostream>
#include<algorithm>
using namespace std;
long long cnt,dir,l,r,n,q,c,t,ind[1000086],val[1000086];
long long s[1000086],ch[1000086],las[1000086],fro[1000086];
long long st,tim,att;
void workC(){
    long long ed=upper_bound(ch+1,ch+1+n,att)-ch-1;
    long long tr=upper_bound(ind+1,ind+1+n,st+tim)-ind-1;
    if(tr>=ed)cout << att+s[ed] << ' ';
    else cout << att+s[tr] << ' ';
    return;
}
void workcom(int dir){
    if(dir==1){
        int tr=upper_bound(ind+r,ind+1+n,st+tim)-ind-1;
        att+=s[tr]-s[r-1];
        //cout << '!';
    }
    else{
        int tr=lower_bound(ind+1,ind+1+l,st-tim)-ind;
        att+=s[l]-s[tr-1];
        //cout << '?';
    }
    //cout <<dir << ' '<<st<<' '<< att << '!' << '\n';
    return;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        cnt++;
        for(int i=1;i<=n;i++)cin >> val[i];
        for(int i=1;i<=n;i++)cin >> ind[i];
        ch[n+1]=s[n+1]=ind[n+1]=val[n+1]=0;
        for(int i=1;i<=n;i++){
                s[i]=s[i-1]+val[i];
                ch[i]=max(ch[i-1],val[i]-s[i-1]);
        }
        for(int i=1;i<=n;i++)fro[i]=max(fro[i-1],val[i]);
        las[n+1]=0;
        for(int i=n;i>=1;i--)las[i]=max(las[i+1],val[i]);
        ind[n+1]=0;
        for(int i=1;i<=q;i++){
            cin >> att >> st >> tim;
            int m1=att,m2=st,m3=tim;
            if(15<=c&&c<=17){
                workC();
                continue;
            }
            dir=1;//1 right 2 left
            r=lower_bound(ind+1,ind+1+n,st)-ind;
            l=r-1;
            while(1){
                if(att<val[r]&&att<val[l])break;
                if(dir==1&&att>=las[r]){
                    //cout << r <<' '<<las[r]<< '\n';
                    workcom(dir);
                    break;
                }
                if(dir==2&&att>=fro[l]){
                    //cout << l << '\n';
                    workcom(dir);
                    break;
                }
                if(dir==1){
                    if(ind[r]-st>tim)break;
                    tim-=ind[r]-st;
                    st=ind[r];
                    if(val[r]<=att)att+=val[r++];
                    else dir=2;
                }
                else{
                    if(st-ind[l]>tim)break;
                    tim-=st-ind[l];
                    st=ind[l];
                    if(val[l]<=att)att+=val[l--];
                    else dir=1;
                    
                }
             }
            
            cout << att << ' ';
        }
        
        cout << '\n';
    }
    return 0;
}