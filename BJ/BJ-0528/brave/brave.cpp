#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e6+5;
int n,q,qzh[maxn],hzh[maxn];
struct monster{
    int a,x;
};
monster m[maxn];
bool cmp(monster aa,monster b){
    return aa.x<b.x;
}
int upper(int x){
    int l=1,r=n;
    while(l<r){
        int mid=(l+r)>>1;
        if(m[mid].x>=x){
            r=mid;
        }
        else{
            l=mid+1;
        }
    }
    return l;
}
int lower(int x){
    int l=1,r=n;
    while(l<r){
        int mid=(l+r)>>1;
        if(m[mid+1].x<=x){
            l=mid+1;
        }
        else{
            r=mid;
        }
    }
    return l;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,t;
    cin>>c>>t;

    if(c>=10&&c<=12){
            //cout<<'a'<<endl;
        while(t--){
            cin>>n>>q;
            for(int i=1;i<=n;i++){
                cin>>m[i].a;
                qzh[i]=0;
            }
            qzh[0]=0;
            for(int i=1;i<=n;i++){
                cin>>m[i].x;
                qzh[i]=qzh[i-1]+m[i].a;
            }
            //sort(m+1,m+1+n,cmp);
            while(q--){
                int b,y,R,d=1;
                int l,r;
                cin>>b>>y>>R;
                if(y>m[n].x){
                    cout<<b<<' ';
                    continue;
                }
                if(y<m[1].x){
                    for(int i=1;i<=n;i++){
                        if(b<30){
                            int dis=abs(m[i].x-y);
                            if(dis>R){
                                break;
                            }
                            R-=dis;
                            y=m[i].x;
                            if(b<m[i].a){
                                break;
                            }
                            b+=m[i].a;
                        }
                        else{
                            int des=lower(y+R);
                            if(abs(m[des].x-y)<=R){
                                b+=qzh[des]-qzh[i-1];
                            }
                            break;
                        }
                    }
                    cout<<b<<' ';
                    continue;
                }
                l=lower(y);
                r=upper(y);
                while(R>0){
                    if(l>=1&&r<=n&&m[l].a>b&&m[r].a>b){
                        break;
                    }
                    if(b<30){
                        int dis,des;
                        if(d==1){
                            if(r<=n){
                                dis=abs(m[r].x-y);
                                des=r;
                            }
                            else{
                                break;
                            }
                        }
                        else{
                            if(l>=1){
                                dis=abs(y-m[l].x);
                                des=l;
                            }
                            else{
                                break;
                            }
                        }
                        if(dis>R){
                            break;
                        }
                        R-=dis;
                        y=m[des].x;

                        if(m[des].a<=b){
                            b+=m[des].a;
                            if(d==1){
                                r++;
                            }
                            else{
                                l--;
                            }
                        }
                        else{
                            d=1-d;
                        }
                    }
                    else{
                        if(d==1){
                            int des=lower(y+R);
                            int st=r;
                            if(abs(m[des].x-y)<=R){
                                b+=qzh[des]-qzh[st-1];
                            }
                        }

                        else{
                            int des=upper(y-R);
                            int st=l;
                            //b+=hzh[des]-hzh[st+1];
                            if(abs(m[des].x-y)<=R){
                                b+=qzh[st]-qzh[des-1];
                            }

                        }
                        break;
                    }
                }
                cout<<b<<' ';
            }
            cout<<'\n';
        }

    }
    else if(c>=15&&c<=17){
        vector<pair<int,int> > zhangai;//(monster hao,need)
        while(t--){
            zhangai.clear();
            cin>>n>>q;
            int get=0;
            qzh[0]=0;
            for(int i=1;i<=n;i++){
                cin>>m[i].a;
                if(get<m[i].a){
                    pair<int,int> pp;
                    pp.first=i;
                    pp.second=m[i].a-get;
                    if(zhangai.empty()||zhangai.back().second<pp.second){
                        zhangai.push_back(pp);
                    }
                }
                get+=m[i].a;
                qzh[i]=qzh[i-1]+m[i].a;
            }
            for(int i=1;i<=n;i++){
                cin>>m[i].x;
            }
            while(q--){
                int b,y,R,bdest;
                cin>>b>>y>>R;
                if(b<zhangai.back().second){
                    int l=0,r=zhangai.size()-1;
                    while(l<r){
                        int mid=(l+r)>>1;
                        if(zhangai[mid].second<=b){
                            l=mid+1;
                        }
                        else{
                            r=mid;
                        }
                    }
                    bdest=zhangai[l].first-1;
                }
                else{
                    bdest=n;
                }
                int rdest=lower(y+R);
                if(abs(m[rdest].x-y)>R){
                    rdest=0;
                }
                int dest=min(rdest,bdest);
                b+=qzh[dest];
                cout<<b<<' ';
            }
            cout<<'\n';
        }
    }
    else{
        while(t--){

            cin>>n>>q;
            //continue;
            for(int i=1;i<=n;i++){
                cin>>m[i].a;
                //cin>>q;
            }
            //continue;
            for(int i=1;i<=n;i++){
                cin>>m[i].x;
            }
        //continue;
            //sort(m+1,m+1+n,cmp);
            while(q--){
                //continue;
                int b,y,R,d=1;
                int l,r;
                cin>>b>>y>>R;
                if(y>m[n].x){
                    cout<<b<<' ';
                    continue;
                }
                if(y<m[1].x){

                    for(int i=1;i<=n;i++){
                        //continue;
                        int dis=abs(m[i].x-y);
                        //continue;
                        if(dis>R){
                            break;
                        }
                        R-=dis;

                        y=m[i].x;
                        //continue;
                        if(b<m[i].a){
                            break;
                        }
                        b+=m[i].a;
                    }
                    cout<<b<<' ';
                    continue;
                }
                l=lower(y);
                r=upper(y);
                //continue;
                while(R>0){
                    //cout<<l<<' '<<r<<' '<<y<<' '<<b<<' '<<R<<endl;
                    if(l<1||r>n){
                        break;
                    }
                    if(l>=1&&r<=n&&m[l].a>b&&m[r].a>b){
                        break;
                    }
                    int dis,des;
                    if(d==1){
                        if(r<=n){
                            dis=abs(m[r].x-y);
                            des=r;
                        }
                        else{
                            break;
                        }
                    }
                    else{
                        if(l>=1){
                            dis=abs(y-m[l].x);
                            des=l;
                        }
                        else{
                            break;
                        }
                    }
                    if(dis>R){
                        break;
                    }
                    R-=dis;
                    y=m[des].x;
                    //break;
                    if(m[des].a<=b){
                        b+=m[des].a;
                        if(d==1){
                            r++;
                        }
                        else{
                            l--;
                        }
                    }
                    else{
                        d=1-d;
                    }
                }
                cout<<b<<' ';
            }
            cout<<'\n';
        }

    }
    return 0;
}
