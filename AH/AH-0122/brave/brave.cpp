#include<iostream>
#include<algorithm>
using namespace std;
int n,q,c;
long long t,b,y;
long long r;
struct guai{
    long long id,g;
}a[500005];
bool cmp(guai x,guai y){
    return x.id<y.id;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i].g;
        for(int i=1;i<=n;i++) cin>>a[i].id;
        sort(a+1,a+n+1,cmp);
        while(q--){
            long long pos,zuo,you;
            bool f=true;
            cin>>b>>y>>r;
            if(y>a[n].id) you=n+1,zuo=n;
            else{
                int l=1,r=n,mid;
                while(l<r){
                    mid=(l+r)/2;
                    if(a[mid].id<y) l=mid+1;
                    else r=mid;
                }
                zuo=l-1,you=l;
            }
            while(r>0){
                   // cout<<f<<endl;
               // cout<<r<<" "<<y<<" "<<you<<" "<<zuo<<" "<<b<<" "<<-a[you].id+y<<endl;
                if(b<a[zuo].g&&b<a[you].g) break;
                if(you>n&&f==true||zuo<1&&f==false) break;
                if(f==true&&r<(a[you].id-y)||f==false&&r<(-a[zuo].id+y)) break;
                if(f==true&&r>=(a[you].id-y)) {
                    r-=(a[you].id-y);
                    y=a[you].id;
                    if(b<a[you].g) f=false;
                    else {
                        b+=a[you].g;
                        you++;
                    }
                }else if(f==false&&r>=(-a[zuo].id+y)) {
                    r-=(y-a[zuo].id),y=a[zuo].id;
                    if(b<a[zuo].g) f=true;
                    else {
                        b+=a[zuo].g;
                        zuo--;
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
