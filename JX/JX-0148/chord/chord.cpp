#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    long long a[110],b[110];
    cin>>c>>t;
    for(int i=0;i<t;i++)cin>>a[i]>>b[i];
    for(int i=0;i<t;i++){
            if(a[i]>b[i])swap(a[i],b[i]);
            if(b[i]-a[i]==1){
                long long z=b[i]*a[i];
                cout<<z<<endl;
            }else{
            long long x=0;
            while((b[i]+x)%(a[i]+x)!=0)x++;
            cout<<b[i]+x<<endl;
            }
    }
    return 0;
}
