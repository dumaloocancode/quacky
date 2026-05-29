//
// Created by Gaurav Dawra on 13/02/22.
//

#ifndef QUACKY_TASKSCHEDULER_H
#define QUACKY_TASKSCHEDULER_H

#include "taskflow/taskflow.hpp"
#include "Filesystem.h"
#include "Graph.h"
#include <string>
#include <map>

namespace Quacky::Parallelizer {
	
	class TaskScheduler { // works in conjunction with the FileSystem
	public:
		TaskScheduler(const BuildFile& buildFile, const FileSystem& fileSystem);
		void addDependency(const FileSystem::index_t& input, const FileSystem::index_t& output);
		void run(int numThreads);
	private:
		Graph m_FileGraph;
		const FileSystem& m_FileSystem;
		const BuildFile& m_BuildFile;
		tf::Taskflow m_Taskflow;
		std::map<FileSystem::index_t, tf::Task> m_TaskLookup;
		tf::Task& getTask(const FileSystem::index_t& target);
		void buildGraphAndDependencies();
	};
}


#endif //QUACKY_TASKSCHEDULER_H
