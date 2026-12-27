#ifndef PRODUCT_H_INCLUDED
#define PRODUCT_H_INCLUDED

#include <iostream>

using namespace std;

struct Product {
    string name;
    string pid;
    int stock;
    float price;
};

struct elemenProduct {
    Product info;
    adrProduct next;
    adrProduct prev;
};

bool isEmptyProduct(adrWarehouse p);
adrProduct createElemenProduct(string name, string pid, int stock, float price);
void addProduct(adrWarehouse &p, adrProduct q);
adrProduct searchProductInWarehouse(adrWarehouse p, string pid);
void displayProductsInWarehouse(adrWarehouse p);
bool removeProduct(adrWarehouse &p, string pid);

#endif // PRODUCT_H_INCLUDED
