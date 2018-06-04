import socket
import json
import sys

# Server Details
SERVER_IP = "127.0.0.1"
SERVER_PORT = 5555

#def serializeResponse(name, password, email):
#	j["name"] = name
#	j["password"] = password
#	j["email"] = email
#	message = j.dump();
#	int code = 1;
#	int size = message.length();
#	vector<std::uint8_t> v1(message.begin(), message.end());
#	std::vector<std::uint8_t> v2;
#	v2.push_back(code);
#	v2.push_back(size);
#	v2.insert(end(v2), begin(v1), end(v1));
#	return v2;



def main():
	# create socket and connect to server
	sock = socket.socket()
	try:
		sock.connect((SERVER_IP, SERVER_PORT))
	except Exception, e:
		print "Error connecting to Server " + SERVER_IP
   

	#choice = int(raw_input("sign up(0) or sign in(1), Please enter your choice(0/1): "))
	#data = {}
	#
	#if (choice == 1): 
	#	#signin
	#	data["username"] = raw_input("Enter your username: ")
	#	data["password"] = raw_input("Enter your password: ")
	#	
	#elif (choice == 0):
	#	#signup
	#	data["username"] = raw_input("Enter your username: ")
	#	data["password"] = raw_input("Enter your password: ")
	#	data["email"] = raw_input("Enter your email: ")
    #
	#string = str(data)
	#length = str(len(string)).zfill(4)
	#message = "1" + str(length) + string
	#
	#print sys.getsizeof(message)
	
	#mess = '''10042{{"username", 'niv'}, {"password", '123'}}'''
	#mess = '''20055{"username": "yoav", "password": "123", "email": "yyy"}'''
	mess = '''10039{"username": "yoav", "password": "123"}'''
	print mess

	sock.sendall(mess)
	answer = sock.recv(99999)	
	print "Server says: " + answer
	sock.close()
	
main()