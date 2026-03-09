#pragma once
#pragma warning(disable:4996)
#include <iostream>
#include <queue>
#include <ctime>
#include<string>
#include<iomanip>
#include<stack>



using namespace std;
class clsQueueLine
{
private:
	int _TotalTickets = 0;
	string _Prefix="";
	int _AverageServeTime=0;
	class clsTicket{
	private:
		int _Number = 0;
		string _Prefix = "";
		string _TicketTime="";
		int _WatingClients = 0;
		int _AverageServeTime = 0;
	
	public:
		static string GetSystemDateTimeString() {
			time_t t = time(0);
			tm* now = localtime(&t);
			short year, month, day, hour, min, sec;
			year = now->tm_year + 1900;
			month = now->tm_mon + 1;
			day = now->tm_mday;
			hour = now->tm_hour;
			min = now->tm_min;
			sec = now->tm_sec;
			return (to_string(day) + "/" + to_string(month) + "/" + to_string(year) + " - " + to_string(hour) + ":" + to_string(min) + ":" + to_string(sec));
		}
		clsTicket(int number, string prefix, int watingClient, int AverageServeTime) {
		  _Number =number;
		 _Prefix = prefix;
		 _TicketTime =GetSystemDateTimeString() ;
		 _WatingClients = watingClient;
		 _AverageServeTime = AverageServeTime;
		}
		int Number() {
			return _Number;
		}
		string Prefix() {
			return _Prefix;
		}
		string TicketTime() {
			return _TicketTime;
		}
		int WatingClients() {
			return _WatingClients;
		}
		int AverageServeTime() {
			return _AverageServeTime;
		}
		
		string FullNumber() {
			return _Prefix + to_string(_Number);
		}
		void PrintTicket() {

			cout << "-----------------------------\n\n";
			cout << "\t " << FullNumber() << "\n\n";
			cout << _TicketTime << endl;
			cout << "Wating Clients = " << _WatingClients << endl;
			cout << "Serve Time In = " << endl;
			cout << _AverageServeTime* _WatingClients << " Minutes.\n\n";
			cout << "-----------------------------\n\n\n";

		}
	};
	queue< clsTicket> QueueLine;

	
	
	
public:
	clsQueueLine(string name, int numberOfMinets) {
		_Prefix = name;
		_AverageServeTime = numberOfMinets;
	}
	void IssueTicket() {
		_TotalTickets++;
		clsTicket ticket(_TotalTickets, _Prefix, QueueLine.size(),_AverageServeTime);
		QueueLine.push(ticket);
	}
	void PrintInfo() {
		cout << "\n_____________________________\n\n";
		cout << "\t Queue Info\n\n";
		cout << "_____________________________\n\n";
		cout << left << setw(16) << "Prifex" << "= "<< _Prefix <<endl;
		cout << left << setw(16) << "Total Tickets" << "= " << _TotalTickets << endl;
		cout << left << setw(16) << "Served Clients" << "= " << _TotalTickets- QueueLine.size() << endl;
		cout << left << setw(16) << "Wating Clients" << "= " << QueueLine.size() << endl;
		cout << "_____________________________\n\n";
	}
	void PrintTicketsLineRTL() {
		 if (QueueLine.empty())
            cout << "\n\t\tTickets: No Tickets.";
        else
            cout << "\n\t\tTickets: ";


		queue< clsTicket> tempQueue = QueueLine;
		while (!tempQueue.empty()) {
			cout << tempQueue.front().FullNumber() << "  <---  ";
			tempQueue.pop();
		}
		cout << endl;

	}

	void PrintTicketsLineLTR() {
		if (QueueLine.empty())
			cout << "\n\t\tTickets: No Tickets.";
		else
			cout << "\n\t\tTickets: ";

		queue< clsTicket> tempQueue = QueueLine;
		stack< clsTicket> tempStack;
		while(!tempQueue.empty()) {
			tempStack.push(tempQueue.front());
			tempQueue.pop();
		}
		while (!tempStack.empty()) {
			cout << tempStack.top().FullNumber() << "  --->  ";
			tempStack.pop();

		}
		cout << endl;
	}
	void PrintAllTickets() {
		
		cout << "\n\n\t ---Tickets---\n";
		if (QueueLine.empty()) {
			cout << "\nQueue is Empty!\n";
			return;
		}

		queue<clsTicket> tempQueue = QueueLine;

		cout << "==============================\n\n";
		while(!tempQueue.empty()) {
			tempQueue.front().PrintTicket();
			tempQueue.pop();
		}
	}
	bool ServeNextClient() {
		if (QueueLine.empty()) {
			cout << "\nQueue is Empty!\n";
			return false;
		}
		QueueLine.pop();
		return true;
	}
};

