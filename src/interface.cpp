#include <interface.hpp>
#include <string.h>
#include <sstream>

interface::interface() = default;

void interface::start(){
  while(m_running){
    std::cout<< m_current_directory;
    std::getline(std::cin, m_input);

    std::istringstream iss(m_input);
    std::string command_token;
    iss >> command_token;

    if(command_token == "exit") m_running = false;
    
    // Need file system for navigation through files and folder

  }
  std::cout<< "Exited"<<std::endl;
}


void interface::init(){
  m_hostname = "Nova_Os";
  m_intermediate_dir = "";  
  m_current_directory = m_hostname + m_intermediate_dir + ">> ";


  interface::start();

}

