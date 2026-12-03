#include<bits/stdc++.h>
using namespace std;
struct monster{
    long long pos;
    long long att;
}m[500000];
int n;
long long sum[500000],need[500000];
int get_start(int x){
    int l=0,r=n,mid=(l+r)/2;
    while(l<r){
        if(m[mid].pos<x) l=mid+1;
        else r=mid;
        mid=(l+r)/2;
    }
    return l;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t){
        int q;
        cin>>n>>q;
        for(int i=0;i<n;i++){
            cin>>m[i].att;
            sum[i]=m[i].att;
            if(i!=0) sum[i]+=sum[i-1];
        }
        need[0]=m[0].att;
        for(int i=1;i<n;i++){
            need[i]=need[i-1];
            need[i]=max(need[i],m[i].att-sum[i-1]);
        }
        for(int i=0;i<n;i++)
            cin>>m[i].pos;
        for(int i=0;i<q;i++){
            long long player,posi,last;
            cin>>player>>posi>>last;
            int right=get_start(posi);
            int left=right-1;
            bool dir=true,chg=false;
            if(c>=15 && c<=17){
                int lt=0,rt=n,mid=(lt+rt)/2;
                while(lt<rt){
                    if(player>=need[mid] && last>=m[mid].pos-posi) lt=mid+1;
                    else rt=mid;
                    mid=(lt+rt)/2;
                }
                if(lt>0) cout<<sum[lt-1]+player<<" ";
                else cout<<player<<" ";
                continue;
            }
            while(1){
                if(dir){
                    if(right>=n) break;
                    if(last<m[right].pos-posi) break;
                    if(player>=m[right].att){
                        chg=false;
                        player+=m[right].att;
                        last-=(m[right].pos-posi);
                        posi=m[right].pos;
                        right++;
                    }else{
                        if(chg) break;
                        last-=(m[right].pos-posi);
                        posi=m[right].pos;
                        chg=true;
                        dir=!dir;
                    }
                }else{
                    if(left<0) break;
                    if(last<posi-m[left].pos) break;
                    if(player>=m[left].att){
                        chg=false;
                        player+=m[left].att;
                        last-=(posi-m[left].pos);
                        posi=m[left].pos;
                        left--;
                    }else{
                        if(chg) break;
                        last-=(posi-m[left].pos);
                        posi=m[left].pos;
                        chg=true;
                        dir=!dir;
                    }
                }
            }
            cout<<player<<" ";
        }
        cout<<endl;
        t--;
    }
    return 0;
}