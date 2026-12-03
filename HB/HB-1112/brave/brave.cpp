#include <iostream>
#include <vector>
using namespace std;
int c,t;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false),
    cin.tie(nullptr),cout.tie(nullptr);
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        vector<int> a(n),x(n);
        for(int i=0;i<n;i++)
            cin>>a[i];
        for(int i=0;i<n;i++)
            cin>>x[i];
        while(q--){
            int b,y;
            long long r;
            cin>>b>>y>>r;
            int pos=0;
            int lpos=0,rpos=n;
            if(y<x[0]){
                pos=-1;
                goto p1;
            }
            while(lpos<rpos){
                int mid=(lpos+rpos)/2;
                if(x[mid]<y)
                    lpos=mid+1;
                else if(x[mid]>y)
                    rpos=mid-1;
                else{
                    pos=mid;
                    goto p1;
                }
            }
            pos=lpos;
            p1:
            if(pos==n){
                cout<<b<<' ';
                continue;
            }
            bool dir=false;
            vector<bool> visited(n);
            while(r>=0){
                if(pos==-1&&dir==true||pos==n&&dir==false)
                    break;
                if((a[x[pos]]<=b)&&(!visited[x[pos]]))
                    b+=a[x[pos]],visited[x[pos]]=true;
                else if(!visited[x[pos]])
                    dir=!dir;
                if(!dir){
                    r-=x[pos+1]-x[pos];
                    pos++;
                }
                else{
                    r-=x[pos]-x[pos-1];
                    pos--;
                }
            }
            cout<<b<<' ';
        }
        cout<<endl;
    }
    return 0;
}
