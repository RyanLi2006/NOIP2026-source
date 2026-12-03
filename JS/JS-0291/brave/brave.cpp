#include<bits/stdc++.h>
const int N=5e5+10;
using namespace std;
int c,t,n,q;
long long R,b,y;
int a[N];
int x[N];
long long lim[N];
long long sum[N];
map<int,int> mp,mp1,mp2;
int find(int l,int r,long long remain,int pos,int cx){
    int ans=-1;
    if(cx==0){
        while(l<=r){
            int mid=(l+r)/2;
            if(x[mid]-pos<=remain){
                l=mid+1;
                ans=mid;
            }
            else r=mid-1;
        }
        return ans;
    }
    else{
        while(l<=r){
            int mid=(l+r)/2;
            if(pos-x[mid]<=remain){
                ans=mid;
                r=mid-1;
            }
            else l=mid+1;
        }
        return ans;
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        if(c<=9){
            mp.clear();
            mp1.clear();
            for(int i=1;i<=n;i++) cin>>a[i];
            for(int i=1;i<=n;i++){
                cin>> x[i];
                mp[x[i]]=a[i];
                mp1[x[i]]=a[i];
            }
            while(q--){
                mp=mp1;
                cin>>b>>y>>R;
                int cx=0;// 0 ri 1 le;
                int losel=0,loser=0;
                while((losel<=b||loser<=b)&&R>0){
                    if(cx==0){
                        auto it = mp.lower_bound(y);
                        if(it==mp.end()) break;
                        int pos=it->first,ga=it->second;
                        //cout<<pos<<" "<<ga<<endl;
                        R-=pos-y;
                        y=pos;
                        if(R>=0){
                            if(b>=ga){
                                loser=0;
                                b+=ga;
                                mp.erase(it);
                            }
                            else{
                                loser=ga;
                                y--;
                                R--;
                                cx=1;
                            }
                        }
                    }
                    else{
                        auto it = mp.lower_bound(y);
                        if(it->first>=y&&it==mp.begin()) break;
                        if(it->first>=y) it--;
                        int pos=it->first,ga=it->second;
                        //cout<<pos<<" "<<ga<<endl;
                        R-=y-pos;
                        y=pos;
                        if(R>=0){
                            if(b>=ga){
                                losel=0;
                                b+=ga;
                                mp.erase(it);
                            }
                            else{
                                losel=ga;
                                y++;
                                R--;
                                cx=0;
                            }
                        }
                    }
                }
                cout<<b<<" ";
            }
            cout<<endl;
            continue;
        }
        if(c>=15&&c<=17){
            long long s=0;
            //cerr<<n<<endl;
            for(int i=1;i<=n;i++) cin>>a[i];
            for(int i=1;i<=n;i++){
                cin>> x[i];
            }
            for(int i=1;i<=n;i++){
                if(lim[i-1]+s>=a[i]){
                    lim[i]=lim[i-1];
                }
                else{
                    lim[i]=a[i]-s;
                }
                //cout<<lim[i]<<endl;
                s+=a[i];
                sum[i]=s;
            }
            while(q--){
                //cerr<<q<<endl;
                cin>>b>>y>>R;
                //cout<<b<<" "<<y<<" "<<r<<endl;
                int l=1,r=n,ans=0;
                while(l<=r){
                    int mid=(l+r)/2;
                    if(lim[mid]<=b){
                        ans=mid;
                        l=mid+1;
                    }
                    else r=mid-1;
                }
                int l1=1,r1=n,ans1=0;
                while(l1<=r1){
                    int mid=(l1+r1)/2;
                    if(x[mid]-y<=R){
                        ans1=mid;
                        l1=mid+1;
                    }
                    else r1=mid-1;
                }
                int res=min(ans,ans1);
                //cout<<r<<" "<<ans<<" "<<ans1<<endl;
                cout<<b+sum[res]<<" ";
            }
            cout<<endl;
            continue;
        }
        if(c>=10&&c<=12){
            mp.clear();
            mp1.clear();
            mp2.clear();
            for(int i=1;i<=n;i++) sum[i]=0;
            for(int i=1;i<=n;i++){
                cin>>a[i];
                sum[i]=sum[i-1]+a[i];
            }
            //int cnt=0;
            for(int i=1;i<=n;i++){
                cin>> x[i];
                //if(x[i]>-112) cnt++;
                mp[x[i]]=a[i];
                mp1[x[i]]=a[i];
                mp2[x[i]]=i;
            }
            //cout<<cnt<<endl;
            while(q--){
                mp=mp1;
                //cerr<<q<<endl;
                cin>>b>>y>>R;
                int cx=0;// 0 ri 1 le;
                int losel=0,loser=0;
                while((losel<=b||loser<=b)&&R>0&&b<30){
                    //if(q==23690) cout<<losel<<" "<<loser<<" "<<y<<" "<<b<<" "<<R<<endl;
                    if(cx==0){
                        auto it = mp.lower_bound(y);
                        if(it==mp.end()) {
                            //cout<<11111<<endl;
                            break;
                        }
                        int pos=it->first,ga=it->second;
                        //if(q==23690) cout<<ga<<endl;
                        //cout<<pos<<" "<<ga<<endl;
                        R-=pos-y;
                        y=pos;
                        if(R>=0){
                            if(b>=ga){
                                loser=0;
                                b+=ga;
                                mp.erase(it);
                            }
                            else{
                                loser=ga;
                                y--;
                                R--;
                                cx=1;
                            }
                        }
                    }
                    else{
                        auto it = mp.lower_bound(y);
                        if(it->first>=y&&it==mp.begin()) {
                            //cout<<11111<<endl;
                            break;
                        }
                        if(it->first>=y) it--;
                        int pos=it->first,ga=it->second;
                        //if(q==23690) cout<<ga<<endl;
                        //cout<<pos<<" "<<ga<<endl;
                        R-=y-pos;
                        y=pos;
                        if(R>=0){
                            if(b>=ga){
                               losel=0;
                                b+=ga;
                                mp.erase(it);
                            }
                            else{
                                losel=ga;
                                y++;
                                R--;
                                cx=0;
                            }
                        }
                    }
                }
                if(b<30) cout<<b<<" ";
                else{
                    int p;
                    if(cx==0){
                        auto it=mp.lower_bound(y);
                        if(it!=mp.end()){
                            p=mp2[it->first];
                            int pos=find(p,n,R,y,cx);
                            //cout<<R<<endl;
                            //cout<<pos<<" "<<p<<endl;
                            if(pos!=-1) b+=sum[pos]-sum[p-1];
                        }
                    }
                    if(cx==1){
                        auto it=mp.lower_bound(y);
                        if(it!=mp.begin()){
                            it--;
                            p=mp2[it->first];
                            int pos=find(1,p,R,y,cx);
                            if(pos!=-1) b+=sum[p]-sum[pos-1];
                        }
                    }
                    cout<<b<<" ";
                }
            }
            cout<<endl;
            continue;
        }
    }
    return 0;
}