#include <bits/stdc++.h>

using namespace std;

long long c,t,a,b,ma,mi;

long long solve1(long long x,long long y){
    long long cha=x-y,yinshu=cha;
    for(long long i=1;i<=sqrt(cha);i++){
        if(cha%i==0){
            if(y<=i){
                yinshu=i;
                break;
            }
            else if(y<=(cha/i)){
                yinshu=min(yinshu,(cha/i));
            }
        }
    }
    return yinshu+cha;

}

long long solve2(long long x,long long y){
    long long cha=x-y,add=(cha-(y%cha))%cha;
    return (y+add)/cha*(x+add);




}




int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    cin>>c>>t;
    for(int i=0;i<t;i++){
        cin>>a>>b;
        ma=max(a,b);
        mi=min(a,b);
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        /*
        else if(ma-mi==1){
            cout<<ma*mi<<endl;
        }
        */
        else if(ma>=mi*2){
            cout<<solve1(ma,mi)<<endl;
        }
        else{
            cout<<solve2(ma,mi)<<endl;

        }
    }









    return 0;
}
