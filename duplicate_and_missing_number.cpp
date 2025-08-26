//بِسْمِ ٱللّٰهِ ٱلرَّحْمَٰنِ ٱلرَّحِيمِ
#include <bits/stdc++.h>
// #include <string>
// #include <sstream>
// #include<set>
// #include<iomanip>
// #include<cstring>
// #include<cctype> //islower () issuper () for check the first char
// #include<algorithm>
// #include<cmath>
#define sortarray sort(arr,arr+x);
// #define rev reverse(s1.begin(), s1.end());
// #define uppertolowers1 transform(s1.begin(), s1.end(), s1.begin(), ::tolower);
// #define uppertolowers2 transform(s2.begin(), s2.end(), s2.begin(), ::tolower);
// #define descsort sort(arr, arr + n, greater<int>());
#define sp " "
#define forn(i, n) for (int i = 0; i < (n); i++)
#define speed ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
#define ll int64_t
#define maxelementofvector *max_element(digit.begin(),digit.end());
#define yes cout<<"YES"<<endl;
#define no cout<<"NO"<<endl;
using namespace std;
const ll N=1e6+15;
void solve ()
{
    vector<int>vv;
    ll x;
    vector<ll>hash(N,0);
    while (cin>>x) 
    {
        vv.push_back(x);
        hash[x]++;
    }
    // for (int i=1;i<=N;i++)
    // {
    //     if (hash[i]>1)cout<<i<<sp;
        
    // }cout<<endl;
    vector<ll>res;
    set<int>s(vv.begin(),vv.end());
    ll mx=*max_element(vv.begin(),vv.end());
    for (int i=1;i<=N;i++)
    {
        if (hash[i]>1)
        {
            res.push_back(i);
            break;
        }
    }
    for (int i=1;i<=vv.size();i++)
    {
        if (s.find(i)==s.end())
        {
            res.push_back( i);
        }
    }
    for (auto &x:res)cout<<x<<sp;cout<<endl;
}
int main ()
{
    speed;
    // int tt;
    // cin>>tt;
    // while (tt--)
    // {
        solve ();
    // }
    return 0;
}