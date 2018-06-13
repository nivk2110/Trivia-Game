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
	except Exception as e:
		print("Error connecting to Server " + SERVER_IP)
   
	#code = 1
	#len = 38
	code = 1
	len = 38
	
	mess = ""
	mess += chr(code)
	mess += chr(len)
	mess += chr(0)
	mess += chr(0)
	mess += chr(0)
	mess += '''{"username": "niv", "password": "123"}'''
	#mess += '''{"username": "yoi", "password": "246"}'''
	#mess += '''{"username": "ghj", "password": "123", "email": "niv@gmail.com"}'''
	
	#mess = '''10038{"username": "niv", "password": "123"}'''
	#mess = '''10038{"username": "niv", "password": "246"}'''
	#mess = '''20064{"username": "niv", "password": "246", "email": "niv@gmail.com"}'''
	
	print(mess)
	sock.sendall(str.encode(mess))
	answer = sock.recv(99999)	
	print("Server says: " + answer.decode())
	
	#mess2 = ""
	#mess2 += chr(4)
	#mess2 += chr(0)
	#mess2 += chr(0)
	#mess2 += chr(0)
	#mess2 += chr(0)
	#print(mess2)
	#sock.sendall(str.encode(mess2))
	#answer = sock.recv(99999)	
	#print("Server says: " + answer.decode())
	
	mess2 = ""
	mess2 += chr(5)
	mess2 += chr(13)
	mess2 += chr(0)
	mess2 += chr(0)
	mess2 += chr(0)
	mess2 += '''{"roomId": 1}'''
	print(mess2)
	sock.sendall(str.encode(mess2))
	answer = sock.recv(99999)	
	print("Server says: " + answer.decode())
	
	mess2 = ""
	mess2 += chr(6)
	mess2 += chr(13)
	mess2 += chr(0)
	mess2 += chr(0)
	mess2 += chr(0)
	mess2 += '''{"roomId": 1}'''
	print(mess2)
	sock.sendall(str.encode(mess2))
	answer = sock.recv(99999)	
	print("Server says: " + answer.decode())
	
	mess2 = ""
	mess2 += chr(5)
	mess2 += chr(13)
	mess2 += chr(0)
	mess2 += chr(0)
	mess2 += chr(0)
	mess2 += '''{"roomId": 1}'''
	print(mess2)
	sock.sendall(str.encode(mess2))
	answer = sock.recv(99999)	
	print("Server says: " + answer.decode())
	
	#print(mess)
	#sock.sendall(str.encode(mess))
	#answer = sock.recv(99999)	
	#print("Server says: " + answer.decode())
	
	#while True:
	#	x = 10
	
	sock.close()
	
main()