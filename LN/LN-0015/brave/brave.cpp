

#include<bits/stdc++.h>

#define int long long

using namespace std;
struct abc{
    int b;
    int y;
    int r;
    int id;
    int dest;
    int ans;
    int chk;
};
int T,id;

int n,q;
int a[600100];
int x[600100];
int p[600100];
abc qq[600100];

bool cmp(abc x,abc y){
    return x.b<y.b;
}
bool cmp2(abc x,abc y){
    return x.id<y.id;
}

signed main(){
    ios::sync_with_stdio(NULL);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> id >> T;
    if(id==15||id==16||id==17){
        while(T--){
            cin >> n >> q;
            for(int i=1;i<=n;i++){
                cin >> a[i];
                p[i]=p[i-1]+a[i];
            }
            for(int i=1;i<=n;i++){
                cin >> x[i];
            }
            for(int i=1;i<=q;i++){
                cin >> qq[i].b >> qq[i].y >> qq[i].r;
                qq[i].id=i;
            }
            x[0]=-1e15;
            sort(qq+1,qq+q+1,cmp);
            for(int i=1,j=1;i<=n&&j<=q;i++){
                while(qq[j].b+p[i-1]<a[i]){
                    qq[j].dest=i-1;
                    j++;
                    qq[j].chk=j;
                }
            }
            for(int i=1;i<=q;i++){
                if(qq[i].chk==0){
                    qq[i].dest=1e6;
                }
                int l2=0;
                int r2=min(qq[i].dest+1,n+1);
                int mid;
                while(l2<r2){
                    mid=(l2+r2)/2;
                    if(x[mid]<=qq[i].y+qq[i].r){
                        l2=mid+1;
                    }else{
                        r2=mid;
                    }
                }
                qq[i].ans=qq[i].b+p[min(qq[i].dest,l2-1)];
            }
            sort(qq+1,qq+q+1,cmp2);
            for(int i=1;i<=q;i++){
                cout << qq[i].ans << " ";// << qq[i].dest << " ";
            }
            cout << "\n";
            for(int i=1;i<=n;i++){
                p[i]=0;
            }
        }
        return 0;
    }
    if(id==3||id==10||id==11||id==12){
        while(T--){
            cin >> n >> q;
            for(int i=1;i<=n;i++){
                cin >> a[i];
                p[i]=a[i]+p[i-1];
            }
            for(int i=1;i<=n;i++){
                cin >> x[i];
            }
            x[0]=-1e15;
            for(int i=1;i<=q;i++){
                int b,y,r;
                cin >> b >> y >> r;
                int l1=0;
                int r1=n+1;
                int l2=0;
                int r2=n+1;
                int mid;
                while(l2<r2){
                    mid=(l2+r2)/2;
                    if(x[mid]<y){
                        l2=mid+1;
                    }else{
                        r2=mid;
                    }
                }
                l1=l2-1;
                r1=l2;
                int dire=1;
                int cnt=0;
                while(cnt<=2&&b<30){
                    if(dire==1){
                        if(r<x[r1]-y||r1==n+1){
                            break;
                        }
                        r-=x[r1]-y;
                        y=x[r1];
                        if(a[r1]<=b){
                            b+=a[r1];
                            r1++;
                            cnt=0;
                        }else{
                            dire=-1;
                            cnt++;
                        }
                    }else{
                        if(r<y-x[l1]||l1==0){
                            break;
                        }
                        r-=y-x[l1];
                        y=x[l1];
                        if(a[l1]<=b){
                            b+=a[l1];
                            l1--;
                            cnt=0;
                        }else{
                            dire=1;
                            cnt++;
                        }
                    }
                }
                //cout << b << " ";
                if(b>=30){
                    if(dire==1){
                        int dest=y+r;
                        l2=r1;
                        r2=n+1;
                        while(l2<r2){
                            mid=(l2+r2)/2;
                            if(x[mid]<=dest){
                                l2=mid+1;
                            }else{
                                r2=mid;
                            }
                        }
                        l2--;
                        b+=p[l2]-p[r1-1];
                    }else{
                        int dest=y-r;
                        l2=0;
                        r2=l1+1;
                        while(l2<r2){
                            mid=(l2+r2)/2;
                            if(x[mid]<dest){
                                l2=mid+1;
                            }else{
                                r2=mid;
                            }
                        }
                        b+=p[l1]-p[r2-1];
                    }
                }
                //cout << dire << " ";
                //cout << l1 << " " << r1 << " ";
                cout << b << " ";
                //cout << "|";
            }
            cout << "\n";
            for(int i=1;i<=n;i++){
                p[i]=0;
            }
        }
        return 0;
    }
    while(T--){
        cin >> n >> q;
        for(int i=1;i<=n;i++){
            cin >> a[i];
        }
        for(int i=1;i<=n;i++){
            cin >> x[i];
        }
        x[0]=-1e15;
        for(int i=1;i<=q;i++){
            int b,y,r;
            cin >> b >> y >> r;
            int l1=0;
            int r1=n+1;
            int l2=0;
            int r2=n+1;
            int mid;
            while(l2<r2){
                mid=(l2+r2)/2;
                if(x[mid]<y){
                    l2=mid+1;
                }else{
                    r2=mid;
                }
            }
            l1=l2-1;
            r1=l2;
            int dire=1;
            int cnt=0;
            while(cnt<=2){
                if(dire==1){
                    if(r<x[r1]-y||r1==n+1){
                        break;
                    }
                    r-=x[r1]-y;
                    y=x[r1];
                    if(a[r1]<=b){
                        b+=a[r1];
                        r1++;
                        cnt=0;
                    }else{
                        dire=-1;
                        cnt++;
                    }
                }else{
                    if(r<y-x[l1]||l1==0){
                        break;
                    }
                    r-=y-x[l1];
                    y=x[l1];
                    if(a[l1]<=b){
                        b+=a[l1];
                        l1--;
                        cnt=0;
                    }else{
                        dire=1;
                        cnt++;
                    }
                }
            }
            //cout << l1 << " " << r1 << " ";
            cout << b << " ";
        }
        cout << "\n";
    }

    return 0;
}

