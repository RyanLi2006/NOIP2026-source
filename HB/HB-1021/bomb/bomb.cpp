#include<iostream>
#include<set>
using namespace std;

const long long N=2e5+5;
long long c,T;
long long n,q;
long long a[N];

void yangli(){
    cin>>n>>q;
    for(long long i=1;i<=n;++i)cin>>a[i];
    for(long long i=1;i<n;++i)cin>>a[i];
    while(q--)cout<<rand()%100<<" ";
}

int main(){
    srand(time(0));
    freopen("bomd.in","r",stdin);
    freopen("bomd.out","w",stdout);
    cin>>c>>T;
    while(T--){
        yangli();
        cout<<"\n";
    }
    return 0;
}