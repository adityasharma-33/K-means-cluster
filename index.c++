#include <iostream>
#include <vector>
#include <cmath>
#include <random>
#include <set>
#include<cfloat>
using namespace std;
void Genratevector(vector<vector<double>> &nodes)
{
  random_device rd;
  mt19937 gen(rd());
  uniform_int_distribution<> dist(1, 100);
  for (int i = 0; i < 100; i++)
  {
    nodes.push_back({(double)dist(gen), (double)dist(gen)});
  }
}
void getCentroid(vector<vector<double>> &nodes, vector<vector<double>> &centroid)
{
  random_device rd;
  mt19937 gen(rd());
  uniform_int_distribution<> dist(1, 99);
  set<int> s;
  while (s.size() < 10)
  {
    s.insert((double)dist(gen));
  }
  while (s.size() != 0)
  {
    int i = *s.begin();
    centroid.push_back({nodes[i][0], nodes[i][1]});
    s.erase(i);
  }
}
double Eucledian_distance(vector<double> a, vector<double> b){
  return sqrt(pow(a[0] - b[0], 2) + pow(a[1] - b[1], 2));
}
int main()
{
  vector<vector<double>> nodes;
  vector<vector<double>> centroid;
  vector<vector<vector<double>>> clusters(10);
  Genratevector(nodes);
  getCentroid(nodes, centroid);

  for(int iter=0;iter<100;iter++){

    for(int k=0;k<10;k++){
      clusters[k].clear();
    }
      for (auto &node : nodes) {
    double minDif = DBL_MAX;
    int index = -1;
    for(int j=0;j<centroid.size();j++){
      double dist = Eucledian_distance(node,centroid[j]);
      if(dist < minDif){
        minDif = dist;
        index = j;
      }
    }
    clusters[index].push_back(node);

  }

  for(int i=0;i<clusters.size();i++){
    int x_sum =0;
    int y_sum = 0;
    for(auto &point : clusters[i]){
      x_sum += point[0];
      y_sum += point[1];
    }
    int size = clusters[i].size();
    if(size > 0){
      centroid[i][0]  =  x_sum/size;
      centroid[i][1]  = y_sum/size;
    }
  }
  }

  
  cout<<"Final Centroid :\n";
  for(int i=0;i<centroid.size();i++){
    cout<<"centroid "<< i <<"("<< centroid[i][0] << "," <<centroid[i][1] << ")\n";
  }


}
