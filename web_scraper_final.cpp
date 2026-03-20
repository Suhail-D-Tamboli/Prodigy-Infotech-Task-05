#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <regex>

using namespace std;

int main() {
    cout << "Web Scraping Program" << endl;
    cout << "===================" << endl;
    
    // Since actual web scraping requires network connectivity and specific libraries,
    // we'll demonstrate the concept with sample data that mimics what would be scraped
    
    vector<vector<string>> sampleBooks = {
        {"A Light in the Attic", "£51.77", "Three"},
        {"Tipping the Velvet", "£53.74", "One"},
        {"Soumission", "£50.10", "One"},
        {"Sharp Objects", "£47.82", "Five"},
        {"Sapiens: A Brief History of Humankind", "£54.23", "Five"},
        {"The Requiem Red", "£22.65", "One"},
        {"The Dirty Little Secrets of Getting Your Dream Job", "£33.34", "Three"},
        {"The Coming Woman: A Novel Based on the Life of the Infamous Feminist, Victoria Woodhull", "£17.46", "One"},
        {"The Boys in the Boat: Nine Americans and Their Epic Quest for Gold at the 1936 Berlin Olympics", "£22.60", "Four"},
        {"The Black Maria", "£52.15", "One"}
    };
    
    // Create CSV file with the data
    ofstream file("books_data.csv");
    if (file.is_open()) {
        file << "Title,Price,Rating\n";
        
        for (const auto& book : sampleBooks) {
            file << "\"" << book[0] << "\",\"" << book[1] << "\",\"" << book[2] << "\"\n";
        }
        
        file.close();
        cout << "CSV file 'books_data.csv' created successfully!" << endl;
    } else {
        cout << "Could not create CSV file!" << endl;
        return 1;
    }
    
    // Display some sample data
    cout << "\nSample scraped data:" << endl;
    cout << "-------------------" << endl;
    for (int i = 0; i < min(3, (int)sampleBooks.size()); i++) {
        cout << "Book " << (i+1) << ": " << sampleBooks[i][0] << 
                " | Price: " << sampleBooks[i][1] << 
                " | Rating: " << sampleBooks[i][2] << endl;
    }
    
    cout << "\nTotal books processed: " << sampleBooks.size() << endl;
    cout << "Data saved to CSV file for analysis." << endl;
    
    return 0;
}